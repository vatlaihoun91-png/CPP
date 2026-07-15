#include "book.hpp"

Book::Book() : id(0), title("N/A") {}

Book::Book(int id, std::string title) : id(id), title(title) {}

int Book::getId() {
    return id;
}

std::string Book::get_Title() {
    return title;
}

void Book::setId(int id) {
    this->id = id;
}

void Book::set_Title(std::string title) {
    this->title = title;
}