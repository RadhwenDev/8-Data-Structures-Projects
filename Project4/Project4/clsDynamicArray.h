#pragma once
#include <iostream>
using namespace std;

template <class T>
class clsDynamicArray
{
protected:
	int _Size = 0;
	T* Temporary;
public:
	T* OriginalArray;

	clsDynamicArray(int Size = 0)
	{
		if (Size < 0)
			Size = 0;
		_Size = Size;
		OriginalArray = new T[_Size];
	}

	~clsDynamicArray()
	{
		delete[] OriginalArray;
	}

	void SetItem(int index, T value)
	{
		if (_Size < index || index < 0) return;
		OriginalArray[index] = value;
	}

	void PrintList()
	{
		for (int i = 0; i < _Size; i++)
			cout << OriginalArray[i] << " ";
	}

	bool IsEmpty()
	{
		return _Size == 0;
	}

	int Size()
	{
		return _Size;
	}

	void Resize(int Number)
	{
		if (Number < 0)
			Number = 0;
		Temporary = new T[Number];
		if (Number < _Size)
			_Size = Number;
		for (int i = 0; i < _Size; i++)
			Temporary[i] = OriginalArray[i];
		_Size = Number;
		delete[] OriginalArray;
		OriginalArray = Temporary;
	}

	T GetItem(int Index)
	{
		return (Index > _Size || Index < 0) ? NULL: OriginalArray[Index];
	}

	void Reverse()
	{
		if(IsEmpty()) return;
		Temporary = new T[_Size];
		for(int i = _Size - 1; i >= 0; i--)
			Temporary[_Size - i - 1] = OriginalArray[i];
		delete[] OriginalArray;
		OriginalArray = Temporary;
	}

	void Clear()
	{
		_Size = 0;
		Temporary = new T[0];
		delete[] OriginalArray;
		OriginalArray = Temporary;
	}

	void DeleteItemAt(int index)
	{
		if (index >= _Size || index < 0) return;
		_Size--;
		Temporary = new T[_Size];
		for (int i = 0; i < index; i++)
			Temporary[i] = OriginalArray[i];
		for (int i = index + 1; i < _Size + 1; i++)
			Temporary[i - 1] = OriginalArray[i];
		delete[] OriginalArray;
		OriginalArray = Temporary;
	}

	void DeleteFirstItem()
	{
		DeleteItemAt(0);
	}

	void DeleteLastItem()
	{
		DeleteItemAt(_Size - 1);
	}

	int Find(T Item)
	{
		for (int i = 0; i < _Size; i++)
		{
			if (OriginalArray[i] == Item)
				return i;
		}
		return -1;
	}

	void DeleteItem(T Item)
	{
		int Index = Find(Item);
		DeleteItemAt(Index);
	}

	void InsertAt(int Index, T value)
	{
		if (Index >= _Size + 1 || Index < 0) return;
		_Size++;
		Temporary = new T[_Size];
		for (int i = 0; i < Index; i++)
			Temporary[i] = OriginalArray[i];
		Temporary[Index] = value;
		for (int i = Index; i < _Size - 1; i++)
			Temporary[i + 1] = OriginalArray[i];
		delete[] OriginalArray;
		OriginalArray = Temporary;
	}

	void InsertAtBeginning(T value)
	{
		InsertAt(0, value);
	}

	void InsertBefore(int Index, T value)
	{
		InsertAt(Index - 1, value);
	}

	void InsertAfter(int Index, T value)
	{
		InsertAt(Index + 1, value);
	}

	void InsertAtEnd(T value)
	{
		InsertAt(_Size, value);
	}
};

