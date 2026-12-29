
#include <iostream>
#include <opencv2/opencv.hpp>

int main()
{
    cv::Mat image = cv::imread(
        "./Syon.PNG",
        cv::IMREAD_COLOR
    );
    image.rows = 400;
    image.cols = 400;
    if (image.empty())
    {
        std::cerr << "Image loading failed!\n";
        return 1;
    }

    // Inspect image properties
    std::cout << "Width: " << image.cols << '\n';
    std::cout << "Height: " << image.rows << '\n';
    std::cout << "Channels: " << image.channels() << '\n';
    std::cout << "Type: " << image.type() << '\n';
    std::cout << "Element size: " << image.elemSize() << '\n';

    // Choose a pixel at row 100, column 200
    int row = 100;
    int col = 200;

    // Check coordinates before accessing the pixel
    if (row >= 0 && row < image.rows &&
        col >= 0 && col < image.cols)
    {
        cv::Vec3b pixel =
            image.at<cv::Vec3b>(row, col);

        std::cout << "Blue: " << (int)pixel[0] << '\n';
        std::cout << "Green: " << (int)pixel[1] << '\n';
        std::cout << "Red: " << (int)pixel[2] << '\n';

        // Change this pixel to blue
        image.at<cv::Vec3b>(row, col) =
            cv::Vec3b(255, 0, 0);
    }

    cv::imshow("Pixel Inspector", image);
    cv::waitKey(0);

    return 0;
}
