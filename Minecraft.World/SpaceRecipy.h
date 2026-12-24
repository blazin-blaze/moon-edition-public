#pragma once
#include "CraftingContainer.h"

#define RECIPE_TYPE_3x3 1

class SpaceRecipy
{
public:
	enum _eGroupType
	{
		eGroupType_First = 0,
		eGroupType_Rocket = 0,
		eGroupType_Compressed,
		eGroupType_Accessory,
		eGroupType_Space_Misc,
		eGroupType_Max
	}
	eGroupType; 

	typedef struct
	{
		int iIngC;
		int iType; 
		int* iIngIDA;
		int* iIngValA;
		int* iIngAuxValA;
		SpaceRecipy* pRecipy;
		bool bCanMake[XUSER_MAX_COUNT];
		unsigned int* uiGridA;
		unsigned short usBitmaskMissingGridIngredients[XUSER_MAX_COUNT]; 
	}
	INGREDIENTS_REQUIRED;
	~SpaceRecipy() {}
	virtual bool matches(shared_ptr<CraftingContainer> craftSlots, Level* level) = 0;
	virtual shared_ptr<ItemInstance> assemble(shared_ptr<CraftingContainer> craftSlots) = 0;
	virtual int size() = 0;
	virtual const ItemInstance* getResultItem() = 0;
	virtual const int getGroup() = 0;

	virtual bool requires(int iRecipe) = 0;
	virtual void requires(INGREDIENTS_REQUIRED* pIngReq) = 0;
};