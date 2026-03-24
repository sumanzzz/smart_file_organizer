#include "organizer.h"
#include <iostream>
#include <filesystem>
#include <string>
namespace fs = std::filesystem;

void organizeFiles(const std::string& directory){
    try{
        if(!fs::exists(directory)){
            std::cout<<"directory doesnt exists!"<<std::endl;
        }
        if(!fs::is_directory(directory)){
            std::cout<<"Invalid Directory!"<<std::endl;
        }
        for(const auto& entry :fs::directory_iterator(directory)){
            std::cout<<entry.path()<<std::endl;
        }
    }
    catch(const std::exception& e){
        std::cout<<"Error" <<e.what()<<std::endl;
    }
}
