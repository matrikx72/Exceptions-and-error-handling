#include<iostream>
#include<string>
#include "Exceptions.h"
#include <stdexcept>

Exception :: Exception(const std::string& message, const std::string& class_name = "Unknown")
    : std::domain_error(message), class_name_(class_name) {}

const std::string& Exception::getClassName() const noexcept {
    return class_name_;
};
