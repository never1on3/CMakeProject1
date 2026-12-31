#include <vector>
#include <array>
#include <stdexcept>
template <typename T, size_t N>
class RingBuffer
{
	static_assert(N > 0, "Размер RingBuffer должен быть больше 0");

private:
	std::array<T, N> storage;
	size_t head{ 0 };
	int counter{ 0 };
	size_t read{ 0 };
public:
	RingBuffer() = default;
	void push(const T& item)
	{
		if (is_full()) { throw std::overflow_error("Buffer full"); }

		storage[head] = item;
		head = (head + 1) % N;
		counter++;
	}

	T pop()
	{
		if (is_empty()) { throw std::underflow_error("Buffer empty"); }

		T item = storage[read];
		read = (read + 1) % N;
		counter--;
		return item;
	}

	bool  is_empty() const { return counter == 0; }
	size_t sizeVec() const{ return counter; }
	bool is_full() const { return counter == N; }
};
