#pragma once
#include <iostream>
using namespace std;

template <class T>
class clsDblLinkedList
{
protected:
	int _Size = 0;

public:

	class Node
	{
	public:
		T value;
		Node* Next;
		Node* Prev;
	};

	Node* Head = NULL;

	void InsertAtBeginning(T value)
	{
		Node* NewNode = new Node();
		NewNode->value = value;
		NewNode->Next = Head;
		NewNode->Prev = NULL;
		if (Head != NULL)
			Head->Prev = NewNode;
		Head = NewNode;
		_Size++;
	}

	void PrintList()
	{
		Node* Current = Head;
		while (Current != NULL)
		{
			cout << Current->value << " ";
			Current = Current->Next;
		}
		cout << "\n";
	}

	Node *Find(T value)
	{
		Node* Current = Head;
		while (Current != NULL)
		{
			if (Current->value == value)
				return Current;
			Current = Current->Next;
		}
		return NULL;
	}

	void InsertAfter(Node* &CurrNode, T val)
	{
		if (CurrNode == NULL) return;

		Node* NewNode = new Node();
		NewNode->value = val;
		NewNode->Next = CurrNode->Next;
		NewNode->Prev = CurrNode;
		if (CurrNode->Next != NULL)
			CurrNode->Next->Prev = NewNode;
		CurrNode->Next = NewNode;
		_Size++;
	}

	void InsertAtEnd(T value)
	{
		Node* Current = Head;
		Node* NewNode = new Node();
		NewNode->value = value;
		NewNode->Next = NULL;
		if (Current == NULL)
		{
			NewNode->Prev = NULL;
			Head = NewNode;
			_Size++;
			return;
		}
		while (Current->Next != NULL)
		{
			Current = Current->Next;
		}
		NewNode->Prev = Current;
		Current->Next = NewNode;
		_Size++;
	}

	void DeleteNode(Node* &CurrNode)
	{
		if (Head == NULL || CurrNode == NULL) return;
		if (CurrNode->Prev == NULL)
		{
			CurrNode->Next->Prev = NULL;
			Head = CurrNode->Next;
			delete CurrNode;
			_Size--;
			return;
		}
		CurrNode->Prev->Next = CurrNode->Next;
		CurrNode->Next = CurrNode->Prev;
		delete CurrNode;
		_Size--;
	}

	void DeleteFirstNode()
	{
		Node* Current = Head;
		if (Current == NULL) return;
		if(Current->Next != NULL)
		{
			Current->Next->Prev = NULL;
		}
		Head = Head->Next;
		delete Current;
		_Size--;
	}

	void DeleteLastNode()
	{
		if (Head == NULL) return;
		Node* LastNode = Head;
		while (LastNode->Next != NULL)
		{
			LastNode = LastNode->Next;
		}
		if (LastNode->Prev != NULL)
			LastNode->Prev->Next = NULL;
		else
			Head = NULL;
		delete LastNode;
		_Size--;
	}

	int Size()
	{
		return _Size;
	}

	bool IsEmpty()
	{
		return (_Size == 0);
	}

	void Clear()
	{
		while (!IsEmpty())
			DeleteFirstNode();
	}

	void Reverse()
	{
		Node* temp = nullptr;
		Node* Current = Head;
		while (Current != nullptr)
		{
			temp = Current->Prev;
			Current->Prev = Current->Next;
			Current->Next = temp;
			Current = Current->Prev;
		}
		if (temp != nullptr)
			Head = temp->Prev;
	}

	Node* GetNode(int index)
	{
		if (index > _Size - 1 || index < 0) return nullptr;
		int count = 0;
		Node* Current = Head;
		while (Current != nullptr && count < index)
		{
			Current = Current->Next;
			count++;
		}
		return Current;
	}

	T GetItem(int index)
	{
		Node* Current = GetNode(index);
		return (Current == nullptr)? NULL : Current->value;
	}

	void UpdateItem(int index, T value)
	{
		Node* Current = GetNode(index);
		if (Current == nullptr) return;
		Current->value = value;
	}

	void InsertAfter(int index, T value)
	{
		Node* Current = GetNode(index);
		if (Current == NULL) return;
		InsertAfter(Current, value);
	}
};

