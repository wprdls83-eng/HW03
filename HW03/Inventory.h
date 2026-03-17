// Inventory.h

#pragma once

#include <iostream>
#include <string>


class Item
{
public:
	Item(std::string name = "", int price = 0)
		: name_(name), price_(price) { }
	
	void PrintInfo()
	{	
		std::cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << std::endl;	
	}
	
private:
	std::string name_;
	int price_;
};


template <typename T>
class Inventory
{
public:
	Inventory(int capacity = 10)
	{
		if (capacity <= 0)
		{
			capacity = 1;
		}
		else
		{
			capacity_ = capacity;
		}

		pItems_ = new T[capacity_];	
	}		

	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	void AddItem(const T& item)
	{
		if (size_ < capacity_)
		{
			pItems_[size_] = item;
			size_++;
		}
		else
		{
			std::cout << "인벤토리가 꽉 찼습니다!" << std::endl;
		}
	}

	void RemoveLastItem()
	{
		if (size_ > 0)
		{
			size_--;
		}
		else
		{
			std::cout << "인벤토리가 비어있습니다." << std::endl;
		}
			
	}

	void PrintAllItems()
	{
		for (int i = 0; i < size_; ++i)
		{
			pItems_[i].PrintInfo();  
		}
	}

private:
	T* pItems_;
	int capacity_;
	int size_;
};
