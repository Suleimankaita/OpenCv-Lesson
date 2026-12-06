#include<iostream>
#include<opencv2/opencv.hpp>


int main(){

    // declaration of image to matrix data 
    cv::Mat image;
    // assigned the image to image data
    image=cv::imread("../Assets/syon2.png");

    // check weather the image contain data on it if not will exist and send the error message
    if(image.empty()){
        std::cout<<"It can't open this image "<<std::endl;
        return 1;
    }

    image.rows=image.rows/2;
    image.cols=image.cols/2;
    // check the image width
    std::cout<<"Image width : "<<image.rows<<std::endl;
    // check the image height
    std::cout<<"Image height : "<<image.cols<<std::endl;
    // check the image channels
    std::cout<<"Image chanels : "<<image.channels()<<std::endl;

    std::cout<<"Image size : "<<image.size().width<<" x "<<image.size().height<<std::endl;
    // display the image 
    cv::imshow("lesson1 ",image);

    // loop throgh when i press esc button it will break the loop
cv::waitKey(0);

    if (!cv::imwrite("Syon.png", image)) {
        std::cerr << "Could not save Syon.png" << std::endl;
        return 1;
    }

    return 0;

}