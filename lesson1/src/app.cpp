// #include<iostream>
// #include<opencv2/opencv.hpp>


// int main(){

//     // declaration of image to matrix data 
//     cv::Mat image;
//     // assigned the image to image data
//     image=cv::imread("../Assets/syon2.png");

//     // check weather the image contain data on it if not will exist and send the error message
//     if(image.empty()){
//         std::cout<<"It can't open this image "<<std::endl;
//         return 1;
//     }

//     image.rows=image.rows/2;
//     image.cols=image.cols/2;
//     // check the image width
//     std::cout<<"Image width : "<<image.rows<<std::endl;
//     // check the image height
//     std::cout<<"Image height : "<<image.cols<<std::endl;
//     // check the image channels
//     std::cout<<"Image chanels : "<<image.channels()<<std::endl;

//     std::cout<<"Image size : "<<image.size().width<<" x "<<image.size().height<<std::endl;
//     // display the image 
//     cv::imshow("lesson1 ",image);

//     // loop throgh when i press esc button it will break the loop
// cv::waitKey(0);

//     if (!cv::imwrite("Syon.png", image)) {
//         std::cerr << "Could not save Syon.png" << std::endl;
//         return 1;
//     }

//     return 0;

// }














// // #include<iostream>
// // #include<opencv2/opencv.hpp>


// // std::string imgpath="../Assets/syon2.png"; 

// // int main(){

// //     cv::Mat image=cv::imread(imgpath);

// //     if(image.empty()){
// //         std::cout<<"Can't find the image"<<std::endl;
// //         return 1;
// //     }
// //     image.rows=image.rows/2;
// //     image.cols=image.cols/2;
// //     std::cout<<"image rows : "<<image.rows<<std::endl;
// //     std::cout<<"image cols : "<<image.cols<<std::endl;
// //     std::cout<<"image size : "<<image.size()<<std::endl;
// //     std::cout<<"image deepth : "<<image.depth()<<std::endl;
// //     std::cout<<"image total : "<<image.total()<<std::endl;
// //     std::cout<<"image channels : "<<image.channels()<<std::endl;

// //     cv::imshow("syon img ",image);

// //     cv::waitKey(0);

// //     if(!cv::imwrite("syons2.png",image)){
// //         std::cerr<<"cant save the image "<<std::endl;
// //         return 1;
// //     }

// // }





#include <iostream>
#include <opencv2/opencv.hpp>

int main()
{
    cv::Mat image = cv::imread(
        "../Assets/syon2.png",
        cv::IMREAD_COLOR
    );

    if (image.empty())
    {
        std::cerr << "Image not found!\n";
        return 1;
    }

    // Method 1: Access pixels using at()
    cv::Mat atResult = image.clone();

    for (int y = 0; y < atResult.rows; y++)
    {
        for (int x = 0; x < atResult.cols; x++)
        {
            cv::Vec3b& pixel =
                atResult.at<cv::Vec3b>(y, x);

            uchar gray =
                (pixel[0] + pixel[1] + pixel[2]) / 3;
            pixel = cv::Vec3b(gray, gray, gray);
        }
    }

    // Method 2: Access pixels using ptr()
    cv::Mat ptrResult = image.clone();

    for (int y = 0; y < ptrResult.rows; y++)
    {
        cv::Vec3b* row =
            ptrResult.ptr<cv::Vec3b>(y);

        for (int x = 0; x < ptrResult.cols; x++)
        {
            cv::Vec3b& pixel = row[x];

            uchar gray =
                (pixel[0] + pixel[1] + pixel[2]) / 3;

            pixel = cv::Vec3b(gray, gray, gray);
        }
    }

    cv::imshow("Original", image);
    cv::imshow("Using at()", atResult);
    cv::imshow("Using ptr()", ptrResult);

    cv::waitKey(0);

    return 0;
}
