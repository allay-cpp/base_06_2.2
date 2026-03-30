#pragma once

class Counter
{
private:
	int num;

public:
	Counter(int setNum);
	Counter();

	void increment();

	void decrement();

	int getValue();
};
