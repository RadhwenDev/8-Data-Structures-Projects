#pragma once
#include <iostream>
#include "clsDynamicArray.h"
using namespace std;

template <class T>
class clsMyQueue
{
protected:
	clsDynamicArray<T> MyArray;
public:
	
	void push(T value)
	{
		MyArray.InsertAtEnd(value);
	}

	void Print()
	{
		MyArray.PrintList();
	}

	int Size()
	{
		return MyArray.Size();
	}

	T front()
	{
		return MyArray.GetItem(0);
	}

	T back()
	{
		return MyArray.GetItem(Size() - 1);
	}

	T GetItem(int Index)
	{
		return MyArray.GetItem(Index);
	}

	void Reverse()
	{
		MyArray.Reverse();
	}
	
	void pop()
	{
		MyArray.DeleteFirstItem();
	}

	void UpdateItem(int Index, T value)
	{
		MyArray.SetItem(Index, value);
	}

	void InsertAfter(int Index, T value)
	{
		MyArray.InsertAfter(Index, value);
	}

	void InsertAtFront(T value)
	{
		MyArray.InsertAtBeginning(value);
	}

	void InsertAtBack(T value)
	{
		MyArray.InsertAtEnd(value);
	}

	void Clear()
	{
		MyArray.Clear();
	}
};

