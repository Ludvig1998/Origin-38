// Домашнее задание №7 (задание №3).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <vector>
#include <memory>
#include <math.h>

class Point
{
public:
	int x;
	int y;
	int z;
	Point(int _x, int _y, int _z):x(_x), y(_y), z(_z)
	{
		std::cout << "Point: The constructor is called." << std::endl;
	}

	double Length_segment() const
	{
		return (sqrt(x * x + y * y + z * z));
	}

	double get() const
	{
		return Length_segment();
	}

};
template<typename T>
class SmartPtr
{
private:
	T* ptr = nullptr;
public:
	SmartPtr(T* _ptr)
	{
		this->ptr = _ptr;
	}

	T& operator*()
	{
		return *ptr;
	}
	SmartPtr(const SmartPtr&) = delete;
	SmartPtr& operator=(const SmartPtr& other) = delete;
	T* get() const
	{
		return ptr;
	}
	T* operator->() 
	{
		return ptr; 
	}
	T* release()
	{
		T*ptr2 = ptr;
		ptr = nullptr;
		return ptr2;
	}
	~SmartPtr()
	{
		delete ptr;
	}
	
};

int main()
{
	SmartPtr<Point> pointer(new Point(1,2,3));
	SmartPtr<Point> pointer1(new Point(3, 2, 5));
	//SmartPtr<Point> pointer2(new Point(pointer1));
	auto field_value = pointer->get();
	std::cout << "Length: " << field_value << std::endl;
	std::cout << pointer.get()<<std::endl;
	(*pointer).x = 10;
	std::cout << "New x: " << (*pointer).x << std::endl;
	//pointer = pointer1;
	pointer.release();
	std::cout << pointer.get();
	return 0;
}


