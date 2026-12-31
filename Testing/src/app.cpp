#include <opencv2/opencv.hpp>
#include "face.h"

namespace
{
struct RectangleState
{
    cv::Mat canvas;
    int width = 100;
    int height = 100;
};

void redrawRectangle(int, void* userData)
{
    auto* state = static_cast<RectangleState*>(userData);
    state->canvas.setTo(cv::Scalar(0, 0, 0));

    const cv::Point start(200, 200);
    const cv::Point end(200 - state->width, 200 - state->height);
    cv::rectangle(state->canvas, start, end, cv::Scalar(255, 0, 0), 3);
    cv::imshow("Rectangle", state->canvas);
}
}

int main()
{
    // draw();
    // faceDetector();

    // RectangleState state;
    // state.canvas = cv::Mat::zeros(500, 500, CV_8UC3);

    // cv::namedWindow("Rectangle", cv::WINDOW_AUTOSIZE);
    // cv::createTrackbar("Width", "Rectangle", &state.width, 200,
    //                    redrawRectangle, &state);
    // cv::createTrackbar("Height", "Rectangle", &state.height, 200,
    //                    redrawRectangle, &state);

    // redrawRectangle(0, &state);
    // cv::waitKey(0);
    return 0;
}
