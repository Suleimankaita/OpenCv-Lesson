#include<iostream>
#include<opencv2/opencv.hpp>
#include "face.h"

void draw(){
 
    cv::Mat image(500,500,CV_8UC3,cv::Scalar(255,255,255));

    cv::rectangle(image,cv::Point(200,200),cv::Point(400,400),cv::Scalar(0,200,0),3);

    cv::circle(image,cv::Point(250,240),80,cv::Scalar(255,0,0),-1);
    
    cv::line(image,cv::Point(200,200),cv::Point(100,100),cv::Scalar(0,0,0),3);

    cv::putText(image,"Ys Dev",cv::Point(100,100),cv::FONT_HERSHEY_SIMPLEX,3,cv::Scalar(200,0,0),1);

    cv::imshow("Testing image ",image);

    cv::waitKey(0);
    
}