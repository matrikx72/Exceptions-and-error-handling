#pragma once
class Exception : public std::domain_error
{
private:
    std::string class_name_;
public:
     Exception(const std::string& message, const std::string& class_name);
     const std::string& getClassName() const noexcept;
};