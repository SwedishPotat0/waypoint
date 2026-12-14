#ifndef command_H
#define command_H

#include <string>

void tag(std::string path, std::string name, std::string tag);
int list(std::string path, std::string name, char** argv, int argc);
void remove(std::string path, std::string name);
void getPath(std::string path, std::string name);
void getLinked (std::string name);
void init();
void jump(std::string name);
void add(std::string path, std::string name, char** argv);
void open(std::string path, std::string name, std::string prg);
void help();
void untag(std::string path,std::string name, std::string tag = "");
void link(std::string name, std::string location);
void rename(std::string path, std::string name, std::string newName);
bool checkLink(std::string name);
void color(std::string path, std::string tag, std::string color);
void removeColor(std::string path, std::string tag);
void sort(std::string path, std::string option1, std::string option2);

#endif
