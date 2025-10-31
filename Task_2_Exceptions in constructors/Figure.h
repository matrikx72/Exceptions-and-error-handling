#pragma once
class Figure
{
protected:
	std::string __figure;
	int __side;
public:
	Figure(const std::string& figure, int side);
	virtual ~Figure() = default;
	std::string get_name() const;
	virtual void print_side() const;
	virtual void print_angle() const;
	virtual void print_info() const;
};