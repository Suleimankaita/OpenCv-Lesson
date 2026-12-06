#include <opencv2/opencv.hpp>
#include <iostream>

int main()
{
    // Load an image from the assets directory
    cv::Mat image = cv::imread("assets/test.png", cv::IMREAD_UNCHANGED);

    // Check whether the image loaded successfully
    if (image.empty())
    {
        std::cerr << "Error: Could not load image!" << std::endl;
        return 1;
    }

    // Display image information
    std::cout << "OpenCV Version: " << CV_VERSION << std::endl;
    std::cout << "Image Width: " << image.cols << std::endl;
    std::cout << "Image Height: " << image.rows << std::endl;
    std::cout << "Image Type: " << image.type() << std::endl;
    std::cout << "Image size : " << image.size() << std::endl;
    std::cout << "Image total : " << image.total() << std::endl;
    std::cout << "Image Channels: " << image.channels() << std::endl;

    // Display the image
    cv::imshow("My OpenCV Application", image);

    // Wait for a keyboard event
    cv::waitKey(0);

    return 0;
}