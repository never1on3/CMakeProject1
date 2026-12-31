#include <iostream>
#include "ring_buffer.hpp"

int main()
{
	RingBuffer<int, 3> rb;
	rb.push(10);
	rb.push(20);
	rb.push(30);
	// rb.full() == true
	std::cout << rb.is_full();
	rb.pop();        // возвращает 10
	rb.push(40);     // записывается на место 10 (wrap-around)
	rb.pop();        // возвращает 20
	rb.pop();        // возвращает 30
	rb.pop();        // возвращает 40
	return 0;
}