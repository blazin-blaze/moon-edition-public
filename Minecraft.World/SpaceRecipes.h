#include "SpaceRecipy.h"

#pragma once
using namespace std;

class CraftingContainer;
class FireTile;

class SpaceShapedRecipy;

typedef unordered_map<wchar_t, ItemInstance*> myMap;

#define ADD_OBJECT(a,b) a.push_back(new SpaceObject(b))

class SpaceObject
{
public:
	union
	{
		Tile* tile;
		FireTile* firetile;
		Item* item;
		MapItem* mapitem;
		ItemInstance* iteminstance;
	};

	SpaceObject() { eType = eTYPE_NOTSET; }
	SpaceObject(Tile* t) { eType = eType_TILE; tile = t; }
	SpaceObject(FireTile* t) { eType = eType_FIRETILE; firetile = t; }
	SpaceObject(Item* i) { eType = eType_ITEM; item = i; }
	SpaceObject(MapItem* i) { eType = eType_MAPITEM; mapitem = i; }
	SpaceObject(ItemInstance* i) { eType = eType_ITEMINSTANCE; iteminstance = i; }

	eINSTANCEOF instanceof() { return eType; }
	eINSTANCEOF GetType() { return eType; };

private:
	eINSTANCEOF eType;
};

class SpaceRecipes
{
public:
	static const int ANY_AUX_VALUE = -1;

private:
	static SpaceRecipes* instance;

	vector <SpaceRecipy*>* recipies;

public:
	static void staticCtor();

public:
	static SpaceRecipes* getInstance()
	{
		return instance;
	}

private:
	void _init(); 
	SpaceRecipes();

public:
	SpaceShapedRecipy* addShapedRecipy(ItemInstance*, ...);

	shared_ptr<ItemInstance> getItemFor(shared_ptr<CraftingContainer> craftSlots, Level* level, SpaceRecipy* recipesClass = NULL); 
	vector <SpaceRecipy*>* getRecipies();

	shared_ptr<ItemInstance> getItemForRecipe(SpaceRecipy* r);
	SpaceRecipy::INGREDIENTS_REQUIRED* getRecipeIngredientsArray();

private:
	void buildRecipeIngredientsArray();
	SpaceRecipy::INGREDIENTS_REQUIRED* m_pRecipeIngredientsRequired;
};