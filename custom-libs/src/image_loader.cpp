#include "image_loader.hpp"


ppmImage ImageLoader::loadPPMImage(const std::string& path){

    ppmImage image;
    image.read(path, std::ios::in | std::ios::binary);
    return image;
}