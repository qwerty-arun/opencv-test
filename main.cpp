#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;

int main() {
    Mat image = imread("D:/opencv-test/light.png");
    if (image.empty()) {
        std::cout << "No image data\n";
        return -1;
    }

    namedWindow("Display Image", WINDOW_AUTOSIZE);
    imshow("Display Image", image);

    waitKey(0);
    return 0;
}