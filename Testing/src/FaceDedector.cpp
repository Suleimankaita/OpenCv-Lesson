#include <opencv2/opencv.hpp>

#include <algorithm>
#include <iostream>
#include <vector>

int faceDetector()
{
    cv::CascadeClassifier faceDetector;
    const cv::String cascadeFile =
        cv::samples::findFile("haarcascades/haarcascade_frontalface_default.xml");

    if (!faceDetector.load(cascadeFile))
    {
        std::cerr << "Could not load the face cascade: " << cascadeFile << '\n';
        return 1;
    }

    cv::VideoCapture camera(0);
    if (!camera.isOpened())
    {
        std::cerr << "Could not open the webcam.\n";
        return 1;
    }

    cv::Mat frame;
    cv::Rect face;
    cv::Point previousCenter;
    std::vector<cv::Point> movementTrail;
    bool havePreviousCenter = false;

    cv::namedWindow("Face Tracker", cv::WINDOW_NORMAL);

    while (camera.read(frame))
    {
        cv::Mat gray;
        cv::cvtColor(frame, gray, cv::COLOR_BGR2GRAY);
        cv::equalizeHist(gray, gray);

        std::vector<cv::Rect> faces;
        faceDetector.detectMultiScale(gray, faces, 1.1, 5,
                                      cv::CASCADE_SCALE_IMAGE,
                                      cv::Size(80, 80));

        if (!faces.empty())
        {
            face = *std::max_element(
                faces.begin(), faces.end(),
                [](const cv::Rect& left, const cv::Rect& right)
                {
                    return left.area() < right.area();
                });

            const cv::Point center(
                face.x + face.width / 2,
                face.y + face.height / 2);

            if (havePreviousCenter)
            {
                cv::line(frame, previousCenter, center, cv::Scalar(0, 255, 255), 2);
            }

            movementTrail.push_back(center);
            if (movementTrail.size() > 60)
            {
                movementTrail.erase(movementTrail.begin());
            }

            for (std::size_t i = 1; i < movementTrail.size(); ++i)
            {
                cv::line(frame, movementTrail[i - 1], movementTrail[i],
                         cv::Scalar(0, 255, 255), 2);
            }

            cv::rectangle(frame, face, cv::Scalar(0, 255, 0), 2);
            cv::circle(frame, center, 4, cv::Scalar(0, 0, 255), cv::FILLED);
            cv::putText(frame, "Face", cv::Point(face.x, std::max(20, face.y - 8)),
                        cv::FONT_HERSHEY_SIMPLEX, 0.7,
                        cv::Scalar(0, 255, 0), 2);

            previousCenter = center;
            havePreviousCenter = true;
        }
        else
        {
            cv::putText(frame, "Face not found", cv::Point(20, 40),
                        cv::FONT_HERSHEY_SIMPLEX, 0.8,
                        cv::Scalar(0, 0, 255), 2);
            havePreviousCenter = false;
        }

        cv::imshow("Face Tracker", frame);
        const int key = cv::waitKey(1);
        if (key == 27 || key == 'q')
        {
            break;
        }
    }

    return 0;
}
