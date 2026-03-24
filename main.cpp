/*
--- Smart File Organizer -- 
1. Take a directory as a input from user'
2. Scan all the files
3. check what types of files are present in the directory
4. create directories to store different file types
5 . ex : Images -> .jpg ,.jpeg , .png
         Videos -> .mp4 , .mov
         Documents -> .docx , .pdf
*/
#include <iostream>
#include <string>
#include "organizer.h"
int main(){
    std::string directory;
    std::cout<<"Enter a directory :";
    std::getline(std::cin , directory);
    std::cout<<std::endl;
    std::cin>> directory;
    if(directory.empty()){
        std::cout<<"Please enter a valid directory !"<<std::endl;
        return 1;
    }
    std::cout<<std::endl;
    organizeFiles(directory);
    return 0;
}