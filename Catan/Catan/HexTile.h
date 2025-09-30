#pragma once
#include <string>

using namespace std;

enum class ResourceType {
	Wood,
	Brick,
	Sheep,
	Wheat,
	Ore,
	Desert,
	None // uninitialized
};

class HexTile {
private:
	ResourceType resource;
	int diceNumber; // 2 - 12 desert = -1
	int x, y; // board coords
	bool hasRobber;

public:
	// constructor
	HexTile(ResourceType res = ResourceType::None, int number = -1, int posX = 0, int posY = 0);

	// Getters
	ResourceType getResource() const;
	int getDiceNumber() const;
	int getX() const;
	int getY() const;
	bool robberPresent() const;

	// Setters
	void setResource(ResourceType res);
	void setDiceNumber(int number);
	void setPosition(int posX, int posY);
	void placeRobber();
	void removeRobber();

	// Utility
	string resourceToString() const;
};