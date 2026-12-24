#include "stdafx.h"

#include "..\..\..\Minecraft.World\net.minecraft.world.inventory.h"
#include "..\..\MultiPlayerLocalPlayer.h"
#include "..\..\Common\Tutorial\Tutorial.h"
#include "..\..\Common\Tutorial\TutorialMode.h"
#include "..\..\Common\Tutorial\TutorialEnum.h"
#include "..\..\Minecraft.h"
#include "XUI_Ctrl_SlotList.h"
#include "XUI_Scene_Oxygenator.h"
#include "XUI_Ctrl_BubblesProgress.h"


HRESULT CXuiSceneOxygenator::OnInit( XUIMessageInit* pInitData, BOOL& bHandled )
{
	MapChildControls();
	
	XuiControlSetText(m_OxygenatorText,app.GetString(IDS_OXYGENATOR));

	Minecraft *pMinecraft = Minecraft::GetInstance();

	OxygenatorScreenInput* initData = (OxygenatorScreenInput*)pInitData->pvInitData;
	m_iPad=initData->iPad;
	m_bSplitscreen=initData->bSplitscreen;

	if(m_bSplitscreen)
	{
		app.AdjustSplitscreenScene(m_hObj,&m_OriginalPosition,m_iPad);	
	}

	OxygenatorMenu* menu = new OxygenatorMenu( initData->inventory, initData->oxygenator );
	

	InitDataAssociations(m_iPad, menu);
	
	m_bubbleProgress->isOxygenator = true;
	m_bubbleProgress->SetUserData( initData->oxygenator.get() );

	delete initData;

	CXuiSceneAbstractContainer::Initialize( m_iPad, menu, true, OxygenatorMenu::INV_SLOT_START, eSectionOxygenatorUsing, eSectionOxygenatorMax );

	return S_OK;
}

HRESULT CXuiSceneOxygenator::OnDestroy()
{
	Minecraft *pMinecraft = Minecraft::GetInstance();

	if(Minecraft::GetInstance()->localplayers[m_iPad] != NULL) Minecraft::GetInstance()->localplayers[m_iPad]->closeContainer();
	return S_OK;
}

CXuiControl* CXuiSceneOxygenator::GetSectionControl( ESceneSection eSection )
{
	switch( eSection )
	{
		case eSectionOxygenatorIngredient:
			return (CXuiControl *)m_ingredientControl;
			break;
		case eSectionOxygenatorInventory:
			return (CXuiControl *)m_inventoryControl;
			break;
		case eSectionOxygenatorUsing:
			return (CXuiControl *)m_useRowControl;
			break;
		default:
			assert( false );
			break;
	}
	return NULL;
}

CXuiCtrlSlotList* CXuiSceneOxygenator::GetSectionSlotList( ESceneSection eSection )
{
	switch( eSection )
	{
		case eSectionOxygenatorIngredient:
			return m_ingredientControl;
			break;
		case eSectionOxygenatorInventory:
			return m_inventoryControl;
			break;
		case eSectionOxygenatorUsing:
			return m_useRowControl;
			break;
		default:
			assert( false );
			break;
	}
	return NULL;
}

void CXuiSceneOxygenator::InitDataAssociations(int iPad, AbstractContainerMenu *menu, int startIndex)
{
	m_ingredientControl->SetData( iPad, menu, 1, 1, OxygenatorMenu::INGREDIENT_SLOT );

	CXuiSceneAbstractContainer::InitDataAssociations(iPad, menu, OxygenatorMenu::INV_SLOT_START);
}