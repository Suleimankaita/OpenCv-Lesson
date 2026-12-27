#include <opencv2/opencv.hpp>
#include<iostream>
#include "test.h"

std::string path="../Assets/syon2.png";


void test(){
    
    cv::Mat image=cv::imread(path);

    if(image.empty()){
        std::cerr<<"Cant open the image ";
    }

    cv::Mat Atresult=image.clone();

    for(int y=0;y<Atresult.rows;y++){
     
        for(int x=0;x<Atresult.rows;x++){
            
            cv::Vec3b& pixel=Atresult.at<cv::Vec3b>(y,x);

            uchar gray=(pixel[0]+pixel[1]+pixel[2])/3;

            pixel=cv::Vec3b(gray,gray,gray);

    }
        
    }
    // cv::Vec3b&=image.at<cv::Vec3b>(rows,cols);

    cv::Mat ptrResult=image.clone();

    for (size_t y = 0; y < ptrResult.rows; y++)
    {
        cv::Vec3b* ptrpixel=ptrResult.ptr<cv::Vec3b>(y);
        
        for (size_t x = 0; x < ptrResult.cols; x++)
        {
           cv::Vec3b& row=ptrpixel[x];
            
           uchar gray2=(row[0]+row[1]+row[2])/3;
           
           row=cv::Vec3b(gray2,gray2,gray2);
        }
        

    }
    
        
    
    cv::imshow("Atresult()",Atresult);
    cv::imshow("PtrResult()",ptrResult);
    cv::imshow("image",image);
    cv::waitKey(0);
}
