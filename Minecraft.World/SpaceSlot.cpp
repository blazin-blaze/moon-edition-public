#include "stdafx.h"
#include "net.minecraft.world.h"
#include "net.minecraft.world.item.h"
#include "net.minecraft.world.level.tile.h"
#include "net.minecraft.world.inventory.h"
#include "net.minecraft.world.item.crafting.h"
#include "SpaceSlot.h"

SpaceSlot::SpaceSlot(int slotNum, shared_ptr<Container> container, int id, int x, int y)
	: Slot(container, id, x, y),
	slotNum(slotNum)
{
}

int SpaceSlot::getMaxStackSize() const
{
	return 1;
}

bool SpaceSlot::mayPlace(shared_ptr<ItemInstance> item)
{
	if (item == nullptr)
	{
		return false;
	}
	if (item->getItem()->id == Item::frequencyModule_Id)
	{
		return slotNum == 0;
	}else if (item->getItem()->id == Item::oxygenMask_Id)
	{
		return slotNum == 1;
	}else if (item->getItem()->id == Item::oxygenGear_Id || item->getItem()->id == Item::regulator_Id)
	{
		return slotNum == 2;
	}else if (item->getItem()->id == Item::oxygenTank_Id)
	{
		return slotNum == 3;
	}
	return false;
}

Icon* SpaceSlot::getNoItemIcon()
{
	return ArmorItem::getEmptyIcon(slotNum);
}