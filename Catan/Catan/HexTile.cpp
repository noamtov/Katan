#include "HexTile.h"

using namespace std;

HexTile::HexTile(ResourceType res, int number, int posX, int posY) : resource(res), diceNumber(number), x(posX), y(posY), hasRobber(false) {}

ResourceType HexTile::getResource() const { return resource; }
int HexTile::getDiceNumber() const { return diceNumber; }
int HexTile::getX() const { return x; }
int HexTile::getY() const { return y; }
bool HexTile::robberPresent() const { return hasRobber; }

void HexTile::setResource(ResourceType res) { resource = res; }
void HexTile::setDiceNumber(int number) { diceNumber = number; }
void HexTile::setPosition(int posX, int posY) { x = posX, y = posY; }
void HexTile::placeRobber() { hasRobber = true; }
void HexTile::removeRobber() { hasRobber = false; }

string HexTile::resourceToString() const {
	switch (resource) {
		case ResourceType::Wood:	return "Wood";
		case ResourceType::Brick:	return "Brick";
		case ResourceType::Sheep:	return "Sheep";
		case ResourceType::Wheat:	return "Wheat";
		case ResourceType::Ore:		return "Ore";
		case ResourceType::Desert:	return "Desert";
		default:					return "None";
	}
}
