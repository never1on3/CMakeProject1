#include <iostream>


template <typename T, typename N>
class RingBuffer
{
private:
	T storage{};
	const size_t N{};
public:
	RingBuffer(T storage, const size_t N) : str(storage), 
};