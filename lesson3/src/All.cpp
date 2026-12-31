#include<opencv2/opencv.hpp>
#include<iostream>
#include "blur.h"

// void Draw(){
    
//     cv:: Mat image(500,500,CV_8UC3);
//     image.setTo(cv::Scalar(255,255,255));

//     cv::rectangle(image,cv::Point(300,300),cv::Point(400,400),cv::Scalar(0,0,0),3);
//     cv::line(image,cv::Point(150,250),cv::Point(100,100),cv::Scalar(0,255,0),3);
//     cv::circle(image,cv::Point(350,350),80,cv::Scalar(0,0,200),1);
//     cv::putText(image,"Suleiman yusuf kaita is learning opencv",cv::Point(100,150),1,cv::FONT_HERSHEY_COMPLEX,cv::Scalar(0,0,0));
//     cv::imshow("image",image);
//     cv::waitKey(0);

// }

void bluring(){
    cv::Mat image=cv::imread("../../assets/banner.jpeg");
    if(image.empty()){
        std::cerr<<"image not found \n";
    }
    cv::Mat blurs;

    cv::blur(image,blurs,cv::Size(3,3));
    cv::imshow("image",image);
    cv::imshow("blurs",blurs);
    cv::waitKey(0);
}

void AllFunc(){
    // Draw();
    bluring();
}
