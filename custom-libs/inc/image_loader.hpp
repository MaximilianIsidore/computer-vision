#pragma once
#include <fstream>
#include <vector>
#include <string>

typedef std::vector<unsigned char> pixelData;
typedef std::ifstream ppmImage;

class ImageLoader{

public:
    ppmImage loadPPMImage(const std::string& path);
};