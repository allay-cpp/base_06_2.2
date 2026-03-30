#include "Counter.h"

Counter::Counter(int setNum) : num(setNum) {}
Counter::Counter() : num(1) {}

void Counter::increment() { ++num; }

void Counter::decrement() { --num; }

int Counter::getValue() { return num; }