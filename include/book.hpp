#pragma once
#include <string>
class Book{

    private :
    int id;
    std::string title;

    public:
    Book();
    Book(int id, std::string title);

    int getId();
    std::string get_Title();

    void setId(int id);
    void set_Title(std::string title);
};