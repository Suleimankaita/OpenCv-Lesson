#include<iostream>
#include<opencv2/opencv.hpp>

using namespace std;
using namespace cv;
 


int main()
{
    std::cout << "OpenCV version: "
              << CV_VERSION << std::endl;

    cv::Mat image(400, 600, CV_8UC3, cv::Scalar(255, 255, 255));

    cv::imshow("My OpenCV Test", image);

    cv::waitKey(0);

    return 0;
}
