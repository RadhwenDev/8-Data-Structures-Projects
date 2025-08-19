#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsMyQueue
{
protected:
	clsDblLinkedList<T> MyList;
public:
	void push(T value)
	{
		MyList.InsertAtEnd(value);
	}

	void pop()
	{
		MyList.DeleteFirstNode();
	}

	void Print()
	{
		MyList.PrintList();
	}

	T front()
	{
		return MyList.GetItem(0);
	}

	int Size()
	{
		return MyList.Size();
	}

	T back()
	{
		return MyList.GetItem(Size() - 1);
	}

	T GetItem(int index)
	{
		return MyList.GetItem(index);
	}

	void Reverse()
	{
		MyList.Reverse();
	}

	void UpdateItem(int index, T value)
	{
		MyList.UpdateItem(index, value);
	}

	void InsertAfter(int index, T value)
	{
		MyList.InsertAfter(index, value);
	}

	void InsertAtFront(T value)
	{
		MyList.InsertAtBeginning(value);
	}

	void InsertAtBack(T value)
	{
		MyList.InsertAtEnd(value);
	}

	void Clear()
	{
		MyList.Clear();
	}
};

