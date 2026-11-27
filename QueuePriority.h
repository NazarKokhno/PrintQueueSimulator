#pragma once
#include <iostream>
#include <stdexcept>

template <typename T>
class QueuePriority
{
	T* Wait;
	int* Pri;
	int MaxQueueLength;
	int QueueLength;

public:
	QueuePriority(int m);
	~QueuePriority();

	QueuePriority(const QueuePriority& other) = delete;
	QueuePriority& operator=(const QueuePriority& other) = delete;

	void Add(const T& value, int priority);
	T Extract();
	void Clear();
	bool IsEmpty() const;
	bool IsFull() const;
	int GetCount() const;
	void Show() const;
};

template <typename T>
QueuePriority<T>::QueuePriority(int m)
{
	if (m <= 0)
		throw std::invalid_argument("Queue size must be greater than zero");

	MaxQueueLength = m;
	Wait = new T[MaxQueueLength];
	Pri = new int[MaxQueueLength];
	QueueLength = 0;
}

template <typename T>
QueuePriority<T>::~QueuePriority()
{
	delete[] Wait;
	delete[] Pri;
}

template <typename T>
void QueuePriority<T>::Show() const
{
	std::cout << "\n-----------------------------------\n";

	for (int i = 0; i < QueueLength; i++)
	{
		std::cout << Wait[i] << " - " << Pri[i] << "\n\n";
	}

	std::cout << "\n-----------------------------------\n";
}

template <typename T>
void QueuePriority<T>::Clear()
{
	QueueLength = 0;
}

template <typename T>
bool QueuePriority<T>::IsEmpty() const
{
	return QueueLength == 0;
}

template <typename T>
bool QueuePriority<T>::IsFull() const
{
	return QueueLength == MaxQueueLength;
}

template <typename T>
int QueuePriority<T>::GetCount() const
{
	return QueueLength;
}

template <typename T>
void QueuePriority<T>::Add(const T& value, int priority)
{
	if (IsFull())
		throw std::runtime_error("Queue is full");

	Wait[QueueLength] = value;
	Pri[QueueLength] = priority;
	QueueLength++;
}

template <typename T>
T QueuePriority<T>::Extract()
{
	if (IsEmpty())
		throw std::runtime_error("Queue is empty");

	int posMaxPriority = 0;

	for (int i = 1; i < QueueLength; i++)
	{
		if (Pri[posMaxPriority] < Pri[i])
			posMaxPriority = i;
	}

	T value = Wait[posMaxPriority];

	for (int i = posMaxPriority; i < QueueLength - 1; i++)
	{
		Wait[i] = Wait[i + 1];
		Pri[i] = Pri[i + 1];
	}

	QueueLength--;
	return value;
}