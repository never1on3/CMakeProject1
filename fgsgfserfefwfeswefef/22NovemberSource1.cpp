#include <iostream>
#include <string>

class Player
{
private:
	std::string name{};
	unsigned level{1};
	static inline unsigned createdCount{ 0 };
	static inline unsigned aliveCount{ 0 };
	static inline const unsigned maxLevel{ 100 };
public:
	Player(std::string name, unsigned level) : name(std::move(name)), level(level > maxLevel ? maxLevel : level)
	{
		++createdCount;
		++aliveCount;
	}
	~Player() { --aliveCount; };
	Player(const Player& other)
	{
		name = other.name;
		level = other.level;
		++aliveCount;
		// Не увеличивает createdCount(это не «новый созданный игрок», а копия существующего)
	}
	Player& operator=(const Player& other)
	{
		if (&other == this) { return *this; }
		else
		{
			name = other.name;
			level = other.level;
		}
	}
	static unsigned getCreatedCount() { return createdCount; }
	static unsigned getAliveCount() { return aliveCount; }
	static unsigned getMaxLevel() { return maxLevel; }
	void print() const
	{
		std::cout << name << level;
	}
};

enum MyEnum
{
	Int, Double, Char
};



int main() 
{
	std::cout << "До создания игроков:" << std::endl;
	std::cout << "Created: " << Player::getCreatedCount() << std::endl;
	std::cout << "Alive: " << Player::getAliveCount() << std::endl;
	std::cout << "Max level: " << Player::getMaxLevel() << std::endl;
	Player p1("Alice", 50);
	Player p2("Bob", 200); // уровень больше максимума -> станет 1
	Player p3("Charlie", 30);
	std::cout << "\nПосле создания трёх игроков:" << std::endl;
	std::cout << "Created: " << Player::getCreatedCount() << std::endl;
	std::cout << "Alive: " << Player::getAliveCount() << std::endl;
	p1.print(); // Alice, level 50
	p2.print(); // Bob, level 1
	p3.print(); // Charlie, level 30
	Player p4 = p1; // конструктор копирования
	std::cout << "\nПосле копирования p1 в p4:" << std::endl;
	std::cout << "Created: " << Player::getCreatedCount() << std::endl;
	std::cout << "Alive: " << Player::getAliveCount() << std::endl;
	p4.print(); // Alice, level 50
	Player p5("Dave", 10);
	p5 = p2;
	// оператор присваивания
	std::cout << "\nПосле присваивания p2 в p5:" << std::endl;
	std::cout << "Created: " << Player::getCreatedCount() << std::endl;
	std::cout << "Alive: " << Player::getAliveCount() << std::endl;
	p5.print(); // Bob, level 1
	// здесь p1..p5 разрушаются
	std::cout << "\nПосле выхода из блока:" << std::endl;
	std::cout << "Created: " << Player::getCreatedCount() << std::endl; //
	std::cout << "Alive: " << Player::getAliveCount() << std::endl;
	return 0;
}