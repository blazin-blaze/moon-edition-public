#pragma once

#include "Slot.h"

class Container;

class SpaceSlot : public Slot
{
private:
	const int slotNum;

public:
	SpaceSlot(int slotNum, shared_ptr<Container> container, int id, int x, int y);
	virtual ~SpaceSlot() {}

	virtual int getMaxStackSize() const;
	virtual bool mayPlace(shared_ptr<ItemInstance> item);
	Icon* getNoItemIcon();
}; 