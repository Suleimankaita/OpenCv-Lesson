// #include<opencv2/opencv.hpp>
// #include "blur.h"

// void blur(){
    
//     cv::Mat image,blurimage;

//     image=cv::imread("../../assets/banner.jpeg");

//     if(image.empty()){
//         std::cerr<<"Cant open the image  ";
//     }

//     cv::blur(
//         image,
//         blurimage,
//         cv::Size(2,2)
//     );

//     cv::imshow("image",image);
//     cv::imshow("Blurimage",blurimage);
//     cv::waitKey(0);
// }


#include <opencv2/opencv.hpp>
#include <iostream>

int blur()
{
    cv::Mat image = cv::imread("../../assets/banner.jpeg");

    if (image.empty())
    {
        std::cerr << "Image not found\n";
        return 1;
    }

    cv::Mat grayscale;

    cv::cvtColor(
        image,
        grayscale,
        cv::COLOR_BGR2GRAY
    );

    cv::Mat result = grayscale.clone();

    for (int y = 1; y < grayscale.rows - 1; y++)
    {
        for (int x = 1; x < grayscale.cols - 1; x++)
        {
            int sum = 0;
            int count = 0;

            for (int ky = -1; ky <= 1; ky++)
            {
                for (int kx = -1; kx <= 1; kx++)
                {
                    int neighborY = y + ky;
                    int neighborX = x + kx;
                    if(neighborY >= 0 && neighborY < grayscale.rows &&
                       neighborX >= 0 && neighborX < grayscale.cols)
                    {
                        sum += grayscale.at<uchar>(neighborY, neighborX);
                        count++;
                    }

                }
            }

            result.at<uchar>(y, x) = sum / count;
        }
    }

    cv::imshow("Original", grayscale);
    cv::imshow("Custom Blur", result);

    cv::waitKey(0);

    return 0;
}