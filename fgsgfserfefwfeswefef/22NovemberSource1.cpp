#include <iostream>
#include <string>
#include <cstddef>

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

class Value
{
public:
	enum class Type { Int, Double, Char };
private:
	Type type;
	Type history[10];
	size_t historySize = 0;
	static inline size_t totalChanges = 0;
	void recordType(Type newType) 
	{
		if (historySize < 10) 
		{
			history[historySize++] = newType;
		}
	}
	union 
	{
		int i;
		double d;
		char c;
	};
public:

	Value(int v) : type(Type::Int), i(v), historySize(1) 
	{
		history[0] = Type::Int;
	}

	Value(double v) : type(Type::Double), d(v), historySize(1) 
	{
		history[0] = Type::Double;
	}

	Value(char v) : type(Type::Char), c(v), historySize(1)
	{
		history[0] = Type::Char;
	}

	Type getType() const { return type; }
	void print()
	{
		if (getType() == Type::Int) { std::cout << "int: " << i << std::endl; }
		else if (getType() == Type::Double) { std::cout << "Double: " << d << std::endl; }
		else if (getType() == Type::Char) { std::cout << "Char: " << c << std::endl; }
		else
		{
			std::cout << "err\n";
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cin.clear();
		}
	}

	void printHistory() {};

	void toDouble()
	{
		if (type == Type::Double) { return; }
		if (type == Type::Int) { d = static_cast<double>(i); }
		else if (type == Type::Char) { d = static_cast<double>(c); }
		type == Type::Double;
		if (historySize < 10) { history[historySize++] = Type::Double; }
		totalChanges++;
	};
	void toInt()
	{
		if (type == Type::Int) { return; }
		if (type == Type::Double) { i = static_cast<int>(d); }
		else if (type == Type::Char) { i = static_cast<int>(c); }
		type = Type::Int;
		if (historySize < 10) { history[historySize++] = Type::Int; }
		totalChanges++;
	};
	void toChar()
	{
		if (type == Type::Char) { return; }
		if (type == Type::Double) { auto dint = static_cast<int>(d); c = static_cast<char>(dint); }
		else if (type == Type::Int) { c = static_cast<char>(i); }
		type == Type::Char;
		if (historySize < 10) { history[historySize++] = Type::Int; }
		totalChanges++;
	};
	static size_t getChangeCount() { return totalChanges; }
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
	std::cout << "=== Создание ===" << std::endl;
	Value v1(42);
	Value v2(3.14);
	Value v3('A');
	v1.print(); // int: 42
	v2.print(); // double: 3.14
	v3.print(); // char: A
	std::cout << "\n=== Преобразования ===" << std::endl;
	v1.toDouble();
	v1.print(); // double: 42
	v2.toInt();
	v2.print(); // int: 3
	v3.toInt();
	v3.print(); // int: 65
	std::cout << "\n=== История v1 ===" << std::endl;
	v1.printHistory(); // Int, Double
	std::cout << "\n=== Общий счётчик изменений ===" << std::endl;
	std::cout << "Total changes: " << Value::getChangeCount() << std::endl;
	// 3
	std::cout << "\n=== Размер Value ===" << std::endl;
	std::cout << "sizeof(Value) = " << sizeof(Value) << " байт" <<
		std::endl;
	return 0;
}