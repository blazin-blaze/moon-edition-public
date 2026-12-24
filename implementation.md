# Moon Edition implementation

> **Review before publishing.** A comparison cannot verify authorship. Some changes have only line references when review is needed.

323 changed files · 1355 edits · 609 snippets included · 699 snippets withheld

Use the original vanilla line numbers. Work from the bottom of each file upward in the order shown. Moon Edition line numbers refer to the modified copy.

Only files with matching relative paths are compared. Leading and trailing spaces and tabs are ignored when matching lines.

## Files

- [`Minecraft.Client/ChestRenderer.cpp`](#source-1) (3)
- [`Minecraft.Client/ChestRenderer.h`](#source-2) (1)
- [`Minecraft.Client/Chunk.cpp`](#source-3) (2)
- [`Minecraft.Client/ClientConnection.cpp`](#source-4) (9)
- [`Minecraft.Client/ClientConnection.h`](#source-5) (1)
- [`Minecraft.Client/Common/App_enums.h`](#source-6) (4)
- [`Minecraft.Client/Common/Audio/Consoles_SoundEngine.cpp`](#source-7) (1)
- [`Minecraft.Client/Common/Audio/Consoles_SoundEngine.h`](#source-8) (4)
- [`Minecraft.Client/Common/Audio/SoundEngine.cpp`](#source-9) (24)
- [`Minecraft.Client/Common/Audio/SoundNames.cpp`](#source-10) (1)
- [`Minecraft.Client/Common/Colours/ColourTable.cpp`](#source-11) (3)
- [`Minecraft.Client/Common/Console_Awards_enum.h`](#source-12) (1)
- [`Minecraft.Client/Common/Consoles_App.cpp`](#source-13) (5)
- [`Minecraft.Client/Common/Consoles_App.h`](#source-14) (3)
- [`Minecraft.Client/Common/DLC/DLCManager.cpp`](#source-15) (2)
- [`Minecraft.Client/Common/Media/xuiscene_inventory.h`](#source-16) (2)
- [`Minecraft.Client/Common/Media/xuiscene_inventory_creative.h`](#source-17) (2)
- [`Minecraft.Client/Common/Tutorial/XuiCraftingTask.h`](#source-18) (1)
- [`Minecraft.Client/Common/UI/IUIScene_AbstractContainerMenu.cpp`](#source-19) (18)
- [`Minecraft.Client/Common/UI/IUIScene_AbstractContainerMenu.h`](#source-20) (3)
- [`Minecraft.Client/Common/UI/IUIScene_CreativeMenu.cpp`](#source-21) (5)
- [`Minecraft.Client/Common/UI/IUIScene_CreativeMenu.h`](#source-22) (2)
- [`Minecraft.Client/Common/UI/IUIScene_InventoryMenu.cpp`](#source-23) (6)
- [`Minecraft.Client/Common/UI/IUIScene_PauseMenu.cpp`](#source-24) (2)
- [`Minecraft.Client/Common/UI/UI.h`](#source-25) (1)
- [`Minecraft.Client/Common/UI/UIController.cpp`](#source-26) (4)
- [`Minecraft.Client/Common/UI/UIEnums.h`](#source-27) (2)
- [`Minecraft.Client/Common/UI/UILayer.cpp`](#source-28) (3)
- [`Minecraft.Client/Common/UI/UIScene_CreativeMenu.cpp`](#source-29) (4)
- [`Minecraft.Client/Common/UI/UIScene_CreativeMenu.h`](#source-30) (1)
- [`Minecraft.Client/Common/UI/UIScene_InventoryMenu.cpp`](#source-31) (8)
- [`Minecraft.Client/Common/UI/UIScene_InventoryMenu.h`](#source-32) (2)
- [`Minecraft.Client/Common/UI/UIScene_MainMenu.cpp`](#source-33) (2)
- [`Minecraft.Client/Common/UI/UIStructs.h`](#source-34) (3)
- [`Minecraft.Client/Common/XUI/XUI_ConnectingProgress.cpp`](#source-35) (1)
- [`Minecraft.Client/Common/XUI/XUI_Controls.h`](#source-36) (1)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_4JEdit.cpp`](#source-37) (2)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_4JEdit.h`](#source-38) (1)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_BubblesProgress.cpp`](#source-39) (2)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_BubblesProgress.h`](#source-40) (1)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_MinecraftHorse.cpp`](#source-41) (5)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_MinecraftHorse.h`](#source-42) (4)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_MobEffect.cpp`](#source-43) (1)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_SlotItemCtrlBase.cpp`](#source-44) (4)
- [`Minecraft.Client/Common/XUI/XUI_Ctrl_SlotItemCtrlBase.h`](#source-45) (1)
- [`Minecraft.Client/Common/XUI/XUI_Death.cpp`](#source-46) (4)
- [`Minecraft.Client/Common/XUI/XUI_DLCOffers.cpp`](#source-47) (1)
- [`Minecraft.Client/Common/XUI/XUI_FullscreenProgress.cpp`](#source-48) (1)
- [`Minecraft.Client/Common/XUI/XUI_HelpCredits.cpp`](#source-49) (1)
- [`Minecraft.Client/Common/XUI/XUI_HelpCredits.h`](#source-50) (1)
- [`Minecraft.Client/Common/XUI/XUI_HUD.cpp`](#source-51) (6)
- [`Minecraft.Client/Common/XUI/XUI_InGameInfo.cpp`](#source-52) (1)
- [`Minecraft.Client/Common/XUI/XUI_InGamePlayerOptions.cpp`](#source-53) (1)
- [`Minecraft.Client/Common/XUI/XUI_LoadSettings.cpp`](#source-54) (18)
- [`Minecraft.Client/Common/XUI/XUI_MainMenu.cpp`](#source-55) (19)
- [`Minecraft.Client/Common/XUI/XUI_MultiGameCreate.cpp`](#source-56) (13)
- [`Minecraft.Client/Common/XUI/XUI_MultiGameInfo.cpp`](#source-57) (3)
- [`Minecraft.Client/Common/XUI/XUI_MultiGameJoinLoad.cpp`](#source-58) (11)
- [`Minecraft.Client/Common/XUI/XUI_PauseMenu.cpp`](#source-59) (17)
- [`Minecraft.Client/Common/XUI/XUI_Scene_AbstractContainer.cpp`](#source-60) (9)
- [`Minecraft.Client/Common/XUI/XUI_Scene_AbstractContainer.h`](#source-61) (1)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Base.cpp`](#source-62) (7)
- [`Minecraft.Client/Common/XUI/XUI_Scene_BrewingStand.cpp`](#source-63) (1)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Fireworks.cpp`](#source-64) (10)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Fireworks.h`](#source-65) (2)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Hopper.cpp`](#source-66) (10)
- [`Minecraft.Client/Common/XUI/XUI_Scene_HorseInventory.cpp`](#source-67) (11)
- [`Minecraft.Client/Common/XUI/XUI_Scene_HorseInventory.h`](#source-68) (2)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Inventory.cpp`](#source-69) (3)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Inventory.h`](#source-70) (2)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Inventory_Creative.cpp`](#source-71) (2)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Inventory_Creative.h`](#source-72) (2)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Trading.cpp`](#source-73) (6)
- [`Minecraft.Client/Common/XUI/XUI_Scene_Trading.h`](#source-74) (1)
- [`Minecraft.Client/Common/XUI/XUI_SettingsAll.cpp`](#source-75) (1)
- [`Minecraft.Client/Common/XUI/XUI_SkinSelect.cpp`](#source-76) (3)
- [`Minecraft.Client/CreeperRenderer.cpp`](#source-77) (4)
- [`Minecraft.Client/CreeperRenderer.h`](#source-78) (4)
- [`Minecraft.Client/DripParticle.cpp`](#source-79) (5)
- [`Minecraft.Client/Durango/Durango_Minecraft.cpp`](#source-80) (2)
- [`Minecraft.Client/EnderDragonRenderer.cpp`](#source-81) (1)
- [`Minecraft.Client/EnderDragonRenderer.h`](#source-82) (3)
- [`Minecraft.Client/EndermanRenderer.cpp`](#source-83) (4)
- [`Minecraft.Client/EndermanRenderer.h`](#source-84) (3)
- [`Minecraft.Client/EntityRenderDispatcher.cpp`](#source-85) (6)
- [`Minecraft.Client/EntityTileRenderer.cpp`](#source-86) (2)
- [`Minecraft.Client/EntityTileRenderer.h`](#source-87) (1)
- [`Minecraft.Client/EntityTracker.cpp`](#source-88) (1)
- [`Minecraft.Client/Extrax64Stubs.cpp`](#source-89) (1)
- [`Minecraft.Client/FootstepParticle.cpp`](#source-90) (12)
- [`Minecraft.Client/FootstepParticle.h`](#source-91) (2)
- [`Minecraft.Client/GameRenderer.cpp`](#source-92) (14)
- [`Minecraft.Client/Gui.cpp`](#source-93) (1)
- [`Minecraft.Client/HorseRenderer.cpp`](#source-94) (1)
- [`Minecraft.Client/HorseRenderer.h`](#source-95) (1)
- [`Minecraft.Client/HumanoidMobRenderer.cpp`](#source-96) (2)
- [`Minecraft.Client/HumanoidMobRenderer.h`](#source-97) (1)
- [`Minecraft.Client/ItemInHandRenderer.cpp`](#source-98) (9)
- [`Minecraft.Client/ItemInHandRenderer.h`](#source-99) (2)
- [`Minecraft.Client/LevelRenderer.cpp`](#source-100) (27)
- [`Minecraft.Client/LevelRenderer.h`](#source-101) (4)
- [`Minecraft.Client/LivingEntityRenderer.cpp`](#source-102) (2)
- [`Minecraft.Client/LivingEntityRenderer.h`](#source-103) (1)
- [`Minecraft.Client/LocalPlayer.cpp`](#source-104) (3)
- [`Minecraft.Client/LocalPlayer.h`](#source-105) (3)
- [`Minecraft.Client/Minecraft.cpp`](#source-106) (21)
- [`Minecraft.Client/Minecraft.h`](#source-107) (2)
- [`Minecraft.Client/MinecraftServer.cpp`](#source-108) (7)
- [`Minecraft.Client/MultiPlayerGameMode.cpp`](#source-109) (1)
- [`Minecraft.Client/MultiPlayerGameMode.h`](#source-110) (1)
- [`Minecraft.Client/MultiPlayerLevel.cpp`](#source-111) (3)
- [`Minecraft.Client/MultiPlayerLevel.h`](#source-112) (1)
- [`Minecraft.Client/Options.cpp`](#source-113) (2)
- [`Minecraft.Client/Orbis/Orbis_Minecraft.cpp`](#source-114) (2)
- [`Minecraft.Client/ParticleEngine.cpp`](#source-115) (8)
- [`Minecraft.Client/ParticleEngine.h`](#source-116) (1)
- [`Minecraft.Client/PlayerConnection.cpp`](#source-117) (3)
- [`Minecraft.Client/PlayerConnection.h`](#source-118) (1)
- [`Minecraft.Client/PlayerList.cpp`](#source-119) (10)
- [`Minecraft.Client/PlayerList.h`](#source-120) (1)
- [`Minecraft.Client/PlayerRenderer.cpp`](#source-121) (7)
- [`Minecraft.Client/PlayerRenderer.h`](#source-122) (4)
- [`Minecraft.Client/PreStitchedTextureMap.cpp`](#source-123) (12)
- [`Minecraft.Client/PS3/PS3_Minecraft.cpp`](#source-124) (2)
- [`Minecraft.Client/PS3/Xbox_Minecraft.cpp`](#source-125) (1)
- [`Minecraft.Client/PSVita/PSVita_Minecraft.cpp`](#source-126) (2)
- [`Minecraft.Client/ServerLevel.cpp`](#source-127) (7)
- [`Minecraft.Client/ServerLevel.h`](#source-128) (2)
- [`Minecraft.Client/ServerLevelListener.cpp`](#source-129) (1)
- [`Minecraft.Client/ServerLevelListener.h`](#source-130) (1)
- [`Minecraft.Client/ServerPlayer.cpp`](#source-131) (7)
- [`Minecraft.Client/ServerPlayer.h`](#source-132) (4)
- [`Minecraft.Client/SkeletonRenderer.cpp`](#source-133) (7)
- [`Minecraft.Client/SkeletonRenderer.h`](#source-134) (4)
- [`Minecraft.Client/SpiderRenderer.cpp`](#source-135) (8)
- [`Minecraft.Client/SpiderRenderer.h`](#source-136) (4)
- [`Minecraft.Client/StatsCounter.cpp`](#source-137) (2)
- [`Minecraft.Client/stdafx.h`](#source-138) (5)
- [`Minecraft.Client/Textures.cpp`](#source-139) (11)
- [`Minecraft.Client/Textures.h`](#source-140) (10)
- [`Minecraft.Client/TileRenderer.cpp`](#source-141) (2)
- [`Minecraft.Client/TrackedEntity.cpp`](#source-142) (1)
- [`Minecraft.Client/User.cpp`](#source-143) (3)
- [`Minecraft.Client/Windows64/Windows64_App.cpp`](#source-144) (3)
- [`Minecraft.Client/Windows64/Windows64_App.h`](#source-145) (1)
- [`Minecraft.Client/Windows64/Windows64_Minecraft.cpp`](#source-146) (39)
- [`Minecraft.Client/Windows64/Windows64_Minecraft.h`](#source-147) (2)
- [`Minecraft.Client/Windows64Media/strings.h`](#source-148) (2)
- [`Minecraft.Client/Xbox/4JLibs/inc/4J_Input.h`](#source-149) (3)
- [`Minecraft.Client/Xbox/4JLibs/inc/4J_Storage.h`](#source-150) (1)
- [`Minecraft.Client/Xbox/Audio/SoundEngine.cpp`](#source-151) (38)
- [`Minecraft.Client/Xbox/Audio/SoundEngine.h`](#source-152) (9)
- [`Minecraft.Client/Xbox/GameConfig/Minecraft.spa.h`](#source-153) (9)
- [`Minecraft.Client/Xbox/Network/PlatformNetworkManagerXbox.cpp`](#source-154) (2)
- [`Minecraft.Client/Xbox/Sentient/SentientManager.cpp`](#source-155) (1)
- [`Minecraft.Client/Xbox/Xbox_App.cpp`](#source-156) (18)
- [`Minecraft.Client/Xbox/Xbox_Minecraft.cpp`](#source-157) (5)
- [`Minecraft.Client/Xbox/Xbox_UIController.cpp`](#source-158) (3)
- [`Minecraft.Client/XboxMedia/strings.h`](#source-159) (1)
- [`Minecraft.Client/ZombieRenderer.cpp`](#source-160) (6)
- [`Minecraft.Client/ZombieRenderer.h`](#source-161) (6)
- [`Minecraft.World/Achievements.cpp`](#source-162) (2)
- [`Minecraft.World/Achievements.h`](#source-163) (1)
- [`Minecraft.World/AddEntityPacket.h`](#source-164) (1)
- [`Minecraft.World/ArmorItem.cpp`](#source-165) (3)
- [`Minecraft.World/ArmorItem.h`](#source-166) (2)
- [`Minecraft.World/ArmorRecipes.cpp`](#source-167) (9)
- [`Minecraft.World/Arrow.cpp`](#source-168) (2)
- [`Minecraft.World/Biome.cpp`](#source-169) (2)
- [`Minecraft.World/Biome.h`](#source-170) (2)
- [`Minecraft.World/BiomeDecorator.cpp`](#source-171) (14)
- [`Minecraft.World/BiomeDecorator.h`](#source-172) (7)
- [`Minecraft.World/BlockRegionUpdatePacket.cpp`](#source-173) (1)
- [`Minecraft.World/BookshelfTile.cpp`](#source-174) (2)
- [`Minecraft.World/BookshelfTile.h`](#source-175) (1)
- [`Minecraft.World/BucketItem.cpp`](#source-176) (2)
- [`Minecraft.World/CakeTile.cpp`](#source-177) (4)
- [`Minecraft.World/CakeTile.h`](#source-178) (2)
- [`Minecraft.World/CanyonFeature.cpp`](#source-179) (2)
- [`Minecraft.World/ChestTileEntity.cpp`](#source-180) (9)
- [`Minecraft.World/ChestTileEntity.h`](#source-181) (3)
- [`Minecraft.World/ChunkTilesUpdatePacket.cpp`](#source-182) (1)
- [`Minecraft.World/Class.h`](#source-183) (19)
- [`Minecraft.World/CommonStats.cpp`](#source-184) (1)
- [`Minecraft.World/ContainerOpenPacket.h`](#source-185) (1)
- [`Minecraft.World/Creeper.cpp`](#source-186) (2)
- [`Minecraft.World/Creeper.h`](#source-187) (2)
- [`Minecraft.World/DaylightDetectorTile.cpp`](#source-188) (1)
- [`Minecraft.World/Definitions.h`](#source-189) (2)
- [`Minecraft.World/Dimension.cpp`](#source-190) (2)
- [`Minecraft.World/DirectoryLevelStorage.cpp`](#source-191) (6)
- [`Minecraft.World/DirectoryLevelStorage.h`](#source-192) (2)
- [`Minecraft.World/DoorInteractGoal.cpp`](#source-193) (1)
- [`Minecraft.World/DoorItem.cpp`](#source-194) (1)
- [`Minecraft.World/DoorTile.cpp`](#source-195) (3)
- [`Minecraft.World/EnchantmentMenu.cpp`](#source-196) (6)
- [`Minecraft.World/EnchantmentTableTile.cpp`](#source-197) (1)
- [`Minecraft.World/EnderMan.cpp`](#source-198) (5)
- [`Minecraft.World/EnderMan.h`](#source-199) (1)
- [`Minecraft.World/Entity.cpp`](#source-200) (5)
- [`Minecraft.World/EntityIO.cpp`](#source-201) (1)
- [`Minecraft.World/EyeOfEnderSignal.cpp`](#source-202) (3)
- [`Minecraft.World/FenceGateTile.cpp`](#source-203) (4)
- [`Minecraft.World/FenceGateTile.h`](#source-204) (1)
- [`Minecraft.World/FenceTile.cpp`](#source-205) (2)
- [`Minecraft.World/Fireball.cpp`](#source-206) (4)
- [`Minecraft.World/FoodItem.cpp`](#source-207) (2)
- [`Minecraft.World/FoodItem.h`](#source-208) (1)
- [`Minecraft.World/FurnaceRecipes.cpp`](#source-209) (1)
- [`Minecraft.World/FurnaceTileEntity.cpp`](#source-210) (2)
- [`Minecraft.World/GenericStats.cpp`](#source-211) (2)
- [`Minecraft.World/GenericStats.h`](#source-212) (2)
- [`Minecraft.World/HalfSlabTile.h`](#source-213) (1)
- [`Minecraft.World/Inventory.cpp`](#source-214) (22)
- [`Minecraft.World/Inventory.h`](#source-215) (3)
- [`Minecraft.World/InventoryMenu.cpp`](#source-216) (6)
- [`Minecraft.World/InventoryMenu.h`](#source-217) (1)
- [`Minecraft.World/Item.cpp`](#source-218) (5)
- [`Minecraft.World/Item.h`](#source-219) (5)
- [`Minecraft.World/ItemEntity.cpp`](#source-220) (1)
- [`Minecraft.World/ItemInstance.cpp`](#source-221) (9)
- [`Minecraft.World/LargeCaveFeature.cpp`](#source-222) (2)
- [`Minecraft.World/Level.cpp`](#source-223) (11)
- [`Minecraft.World/Level.h`](#source-224) (4)
- [`Minecraft.World/LevelData.h`](#source-225) (1)
- [`Minecraft.World/LevelListener.h`](#source-226) (1)
- [`Minecraft.World/LevelStorage.cpp`](#source-227) (1)
- [`Minecraft.World/LevelStorage.h`](#source-228) (1)
- [`Minecraft.World/LiquidTile.cpp`](#source-229) (10)
- [`Minecraft.World/LiquidTile.h`](#source-230) (1)
- [`Minecraft.World/LiquidTileDynamic.cpp`](#source-231) (4)
- [`Minecraft.World/LivingEntity.cpp`](#source-232) (6)
- [`Minecraft.World/LookAtTradingPlayerGoal.cpp`](#source-233) (3)
- [`Minecraft.World/LookAtTradingPlayerGoal.h`](#source-234) (3)
- [`Minecraft.World/MapItem.cpp`](#source-235) (1)
- [`Minecraft.World/Material.cpp`](#source-236) (2)
- [`Minecraft.World/Material.h`](#source-237) (1)
- [`Minecraft.World/MaterialColor.cpp`](#source-238) (3)
- [`Minecraft.World/MaterialColor.h`](#source-239) (1)
- [`Minecraft.World/McRegionChunkStorage.cpp`](#source-240) (1)
- [`Minecraft.World/McRegionLevelStorage.cpp`](#source-241) (1)
- [`Minecraft.World/Minecraft.World.cpp`](#source-242) (3)
- [`Minecraft.World/MobEffect.cpp`](#source-243) (2)
- [`Minecraft.World/MobEffect.h`](#source-244) (2)
- [`Minecraft.World/net.minecraft.network.packet.h`](#source-245) (2)
- [`Minecraft.World/net.minecraft.world.entity.item.h`](#source-246) (1)
- [`Minecraft.World/net.minecraft.world.entity.monster.h`](#source-247) (1)
- [`Minecraft.World/net.minecraft.world.entity.npc.h`](#source-248) (1)
- [`Minecraft.World/net.minecraft.world.inventory.h`](#source-249) (2)
- [`Minecraft.World/net.minecraft.world.item.crafting.h`](#source-250) (2)
- [`Minecraft.World/net.minecraft.world.item.h`](#source-251) (1)
- [`Minecraft.World/net.minecraft.world.level.biome.h`](#source-252) (1)
- [`Minecraft.World/net.minecraft.world.level.dimension.h`](#source-253) (1)
- [`Minecraft.World/net.minecraft.world.level.levelgen.feature.h`](#source-254) (1)
- [`Minecraft.World/net.minecraft.world.level.levelgen.h`](#source-255) (1)
- [`Minecraft.World/net.minecraft.world.level.levelgen.structure.h`](#source-256) (1)
- [`Minecraft.World/net.minecraft.world.level.tile.entity.h`](#source-257) (1)
- [`Minecraft.World/net.minecraft.world.level.tile.h`](#source-258) (1)
- [`Minecraft.World/OreRecipies.cpp`](#source-259) (1)
- [`Minecraft.World/OreRecipies.h`](#source-260) (1)
- [`Minecraft.World/OreTile.cpp`](#source-261) (5)
- [`Minecraft.World/OreTile.h`](#source-262) (1)
- [`Minecraft.World/Packet.cpp`](#source-263) (1)
- [`Minecraft.World/PacketListener.cpp`](#source-264) (3)
- [`Minecraft.World/PacketListener.h`](#source-265) (6)
- [`Minecraft.World/ParticleTypes.h`](#source-266) (4)
- [`Minecraft.World/PathFinder.cpp`](#source-267) (3)
- [`Minecraft.World/PickaxeItem.cpp`](#source-268) (3)
- [`Minecraft.World/PickaxeItem.h`](#source-269) (1)
- [`Minecraft.World/Player.cpp`](#source-270) (16)
- [`Minecraft.World/Player.h`](#source-271) (5)
- [`Minecraft.World/PortalForcer.cpp`](#source-272) (1)
- [`Minecraft.World/QuartzBlockTile.cpp`](#source-273) (1)
- [`Minecraft.World/Recipes.cpp`](#source-274) (11)
- [`Minecraft.World/ResultSlot.cpp`](#source-275) (1)
- [`Minecraft.World/SandFeature.cpp`](#source-276) (3)
- [`Minecraft.World/SavedDataStorage.cpp`](#source-277) (1)
- [`Minecraft.World/ShearsItem.cpp`](#source-278) (3)
- [`Minecraft.World/ShovelItem.cpp`](#source-279) (2)
- [`Minecraft.World/ShovelItem.h`](#source-280) (1)
- [`Minecraft.World/Skeleton.cpp`](#source-281) (3)
- [`Minecraft.World/SoundTypes.h`](#source-282) (1)
- [`Minecraft.World/SpawnEggItem.cpp`](#source-283) (1)
- [`Minecraft.World/Spider.cpp`](#source-284) (3)
- [`Minecraft.World/stdafx.h`](#source-285) (3)
- [`Minecraft.World/StoneSlabTile.cpp`](#source-286) (2)
- [`Minecraft.World/StoneSlabTile.h`](#source-287) (2)
- [`Minecraft.World/StructureFeature.h`](#source-288) (1)
- [`Minecraft.World/StructureFeatureIO.cpp`](#source-289) (2)
- [`Minecraft.World/StructureFeatureIO.h`](#source-290) (2)
- [`Minecraft.World/StructurePiece.cpp`](#source-291) (5)
- [`Minecraft.World/StructurePiece.h`](#source-292) (1)
- [`Minecraft.World/StructureRecipies.cpp`](#source-293) (2)
- [`Minecraft.World/TheEndDimension.cpp`](#source-294) (1)
- [`Minecraft.World/TheEndDimension.h`](#source-295) (1)
- [`Minecraft.World/Throwable.cpp`](#source-296) (8)
- [`Minecraft.World/ThrownExpBottle.cpp`](#source-297) (3)
- [`Minecraft.World/ThrownPotion.cpp`](#source-298) (2)
- [`Minecraft.World/Tile.cpp`](#source-299) (7)
- [`Minecraft.World/Tile.h`](#source-300) (2)
- [`Minecraft.World/TileEntity.cpp`](#source-301) (1)
- [`Minecraft.World/TileUpdatePacket.cpp`](#source-302) (1)
- [`Minecraft.World/ToolRecipies.cpp`](#source-303) (5)
- [`Minecraft.World/TorchTile.cpp`](#source-304) (18)
- [`Minecraft.World/TorchTile.h`](#source-305) (4)
- [`Minecraft.World/TradeWithPlayerGoal.cpp`](#source-306) (5)
- [`Minecraft.World/TradeWithPlayerGoal.h`](#source-307) (3)
- [`Minecraft.World/Village.cpp`](#source-308) (9)
- [`Minecraft.World/Village.h`](#source-309) (2)
- [`Minecraft.World/VillageFeature.cpp`](#source-310) (1)
- [`Minecraft.World/VillagePieces.cpp`](#source-311) (72)
- [`Minecraft.World/VillagePieces.h`](#source-312) (15)
- [`Minecraft.World/Villages.cpp`](#source-313) (2)
- [`Minecraft.World/VillageSiege.cpp`](#source-314) (1)
- [`Minecraft.World/WallTile.cpp`](#source-315) (3)
- [`Minecraft.World/WallTile.h`](#source-316) (2)
- [`Minecraft.World/WeaponRecipies.cpp`](#source-317) (2)
- [`Minecraft.World/WebTile.cpp`](#source-318) (1)
- [`Minecraft.World/WebTile.h`](#source-319) (1)
- [`Minecraft.World/WoodSlabTile.h`](#source-320) (1)
- [`Minecraft.World/WorkbenchTile.cpp`](#source-321) (7)
- [`Minecraft.World/WorkbenchTile.h`](#source-322) (2)
- [`Minecraft.World/Zombie.cpp`](#source-323) (8)

<a id="source-1"></a>
## `Minecraft.Client/ChestRenderer.cpp`

### Insert before vanilla line 95

Moon Edition lines 96–97.

```cpp
			bindTexture(&TREASURE_CHEST_LOCATION);
		}
```

### Replace vanilla line 90

**Review locally.** Moon Edition line 91 (replaces existing code).

### Insert before vanilla line 16

Moon Edition line 16.

```cpp
ResourceLocation ChestRenderer::TREASURE_CHEST_LOCATION = ResourceLocation(TN_TILE_TREASURE_CHEST);
```

<a id="source-2"></a>
## `Minecraft.Client/ChestRenderer.h`

### Insert before vanilla line 15

Moon Edition line 15.

```cpp
	static ResourceLocation TREASURE_CHEST_LOCATION;
```

<a id="source-3"></a>
## `Minecraft.Client/Chunk.cpp`

### Insert before vanilla line 278

Moon Edition lines 279–280.

```cpp
				//If in moon dimension, allow rendering of bottom blocks
				if( yy == 0 && !level->dimension->hasGround()) continue;
```

### Insert before vanilla line 10

**Review locally.** Moon Edition line 10 (contains a line also found in vanilla).

<a id="source-4"></a>
## `Minecraft.Client/ClientConnection.cpp`

### Insert before vanilla line 3854

**Review locally.** Moon Edition lines 3899–3945 (contains a line also found in vanilla).

### Insert before vanilla line 2967

**Review locally.** Moon Edition lines 2997–3011 (contains a line also found in vanilla).

### Insert before vanilla line 2888

**Review locally.** Moon Edition lines 2906–2917 (contains a line also found in vanilla).

### Insert before vanilla line 2786

Moon Edition line 2803.

```cpp
			case ContainerOpenPacket::BUGGY_STORAGE:	chestString = IDS_BUGGY;	break;
```

### Insert before vanilla line 2781

Moon Edition line 2797.

```cpp
	case ContainerOpenPacket::BUGGY_STORAGE:
```

### Insert before vanilla line 2709

Moon Edition lines 2717–2724.

```cpp
		else if (packet->dimension == 2)
		{
			param->stringId = IDS_PROGRESS_ENTERING_MOON;
		}
		else if (oldDimension == 2)
		{
			param->stringId = IDS_PROGRESS_LEAVING_MOON;
		}
```

### Replace vanilla line 1056

**Review locally.** Moon Edition lines 1062–1064 (replaces existing code).

### Insert before vanilla line 506

**Review locally.** Moon Edition lines 506–511 (contains a line also found in vanilla).

### Replace vanilla line 345

**Review locally.** Moon Edition line 345 (replaces existing code).

<a id="source-5"></a>
## `Minecraft.Client/ClientConnection.h`

### Insert before vanilla line 150

**Review locally.** Moon Edition lines 150–156 (contains a line also found in vanilla).

<a id="source-6"></a>
## `Minecraft.Client/Common/App_enums.h`

### Insert before vanilla line 608

Moon Edition line 615.

```cpp
	eTerrainFeature_MoonMineshaft,
```

### Insert before vanilla line 448

Moon Edition line 454.

```cpp
	eMinecraftColour_Under_Oil_Clear_Colour,
```

### Insert before vanilla line 439

Moon Edition lines 441–444.

```cpp
	eMinecraftColour_Mob_Lunar_Colour1,
	eMinecraftColour_Mob_Lunar_Colour2,
	eMinecraftColour_Mob_Evolved_Colour1,
	eMinecraftColour_Mob_Evolved_Colour2,
```

### Insert before vanilla line 322

Moon Edition lines 322–323.

```cpp
	eMinecraftColour_Material_Oil,
	eMinecraftColour_Material_Quartz,
```

<a id="source-7"></a>
## `Minecraft.Client/Common/Audio/Consoles_SoundEngine.cpp`

### Insert before vanilla line 37

Moon Edition lines 37–44.

```cpp
bool ConsoleSoundEngine::GetIsPlayingMoonMusic()
{
	return m_bIsPlayingMoonMusic;
}
void ConsoleSoundEngine::SetIsPlayingMoonMusic(bool bVal)
{
	m_bIsPlayingMoonMusic = bVal;
}
```

<a id="source-8"></a>
## `Minecraft.Client/Common/Audio/Consoles_SoundEngine.h`

### Insert before vanilla line 100

Moon Edition line 102.

```cpp
	bool m_bIsPlayingMoonMusic;
```

### Insert before vanilla line 69

Moon Edition line 70.

```cpp
	virtual void SetIsPlayingMoonMusic(bool bVal);
```

### Insert before vanilla line 65

Moon Edition line 65.

```cpp
	virtual bool GetIsPlayingMoonMusic();
```

### Replace vanilla line 45

**Review locally.** Moon Edition line 45 (replaces existing code).

<a id="source-9"></a>
## `Minecraft.Client/Common/Audio/SoundEngine.cpp`

### Insert before vanilla line 1612

Moon Edition line 1715.

```cpp
				SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 1606

**Review locally.** Moon Edition lines 1701–1708 (contains a line also found in vanilla).

### Insert before vanilla line 1600

Moon Edition line 1694.

```cpp
				SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 1593

Moon Edition lines 1683–1686.

```cpp
					else if (pMinecraft->localplayers[i]->dimension == LevelData::DIMENSION_MOON)
					{
						playerOnMoon = true;
					}
```

### Insert before vanilla line 1580

Moon Edition line 1669.

```cpp
			bool playerOnMoon = false;
```

### Insert before vanilla line 1513

**Review locally.** Moon Edition lines 1561–1601 (contains a line also found in vanilla).

### Insert before vanilla line 1505

**Review locally.** Moon Edition lines 1544–1552 (contains a line also found in vanilla).

### Insert before vanilla line 1495

Moon Edition line 1533.

```cpp
					SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 1486

Moon Edition line 1523.

```cpp
						SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 1477

**Review locally.** Moon Edition lines 1503–1513 (contains a line also found in vanilla).

### Insert before vanilla line 1466

Moon Edition line 1491.

```cpp
					SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 1455

Moon Edition lines 1476–1479.

```cpp
						else if (pMinecraft->localplayers[i]->dimension == LevelData::DIMENSION_MOON)
						{
							playerOnMoon = true;
						}
```

### Insert before vanilla line 1442

Moon Edition line 1462.

```cpp
				bool playerOnMoon=false;
```

### Insert before vanilla line 1143

**Review locally.** Moon Edition line 1162 (contains a line also found in vanilla).

### Insert before vanilla line 1139

**Review locally.** Moon Edition line 1157 (contains a line also found in vanilla).

### Insert before vanilla line 1046

**Review locally.** Moon Edition lines 1061–1063 (contains a line also found in vanilla).

### Insert before vanilla line 1031

**Review locally.** Moon Edition lines 1043–1045 (contains a line also found in vanilla).

### Insert before vanilla line 940

Moon Edition lines 949–951.

```cpp
		}
		else if (playerOnMoon) {
			m_musicID = getMusicID(LevelData::DIMENSION_MOON);
```

### Insert before vanilla line 931

Moon Edition lines 936–939.

```cpp
				else if (pMinecraft->localplayers[i]->dimension == LevelData::DIMENSION_MOON)
				{
					playerOnMoon = true;
				}
```

### Insert before vanilla line 918

Moon Edition line 922.

```cpp
		bool playerOnMoon=false;
```

### Replace vanilla line 851

**Review locally.** Moon Edition lines 852–855 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla line 849

### Replace vanilla line 794

**Review locally.** Moon Edition lines 794–796 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 62

**Review locally.** Moon Edition line 62 (replaces existing code).

<a id="source-10"></a>
## `Minecraft.Client/Common/Audio/SoundNames.cpp`

### Insert before vanilla line 226

Moon Edition lines 226–231.

```cpp

	L"mob.rocket.rumble",
	L"mob.rocket.launch",

	L"tile.treasure.unlock",
	L"tile.treasure.locked",
```

<a id="source-11"></a>
## `Minecraft.Client/Common/Colours/ColourTable.cpp`

### Insert before vanilla line 267

Moon Edition line 273.

```cpp
	L"Under_Oil_Clear_Colour",
```

### Insert before vanilla line 259

Moon Edition lines 261–264.

```cpp
	L"Mob_Lunar_Colour1",
	L"Mob_Lunar_Colour2",
	L"Mob_Evolved_Colour1",
	L"Mob_Evolved_Colour2",
```

### Insert before vanilla line 138

Moon Edition lines 138–139.

```cpp
	L"Material_Oil",
	L"Material_Quartz",
```

<a id="source-12"></a>
## `Minecraft.Client/Common/Console_Awards_enum.h`

### Insert before vanilla line 25

Moon Edition lines 25–29.

```cpp
	eAward_moonAchievement,
	eAward_oxygenSetupAchievement,
	eAward_moonCheeseAchievement,
	eAward_moonBuggyAchievement,
	eAward_moonSurvivalAchievement,
```

<a id="source-13"></a>
## `Minecraft.Client/Common/Consoles_App.cpp`

### Insert before vanilla line 8391

Moon Edition lines 8446–8447.

```cpp
	case eTYPE_EVOLVEDZOMBIE:
		return app.GetString(IDS_EVOLVEDZOMBIE);
```

### Insert before vanilla line 8389

Moon Edition lines 8442–8443.

```cpp
	case eTYPE_EVOLVEDSPIDER:
		return app.GetString(IDS_EVOLVEDSPIDER);
```

### Insert before vanilla line 8387

Moon Edition lines 8438–8439.

```cpp
	case eTYPE_EVOLVEDSKELETON:
		return app.GetString(IDS_EVOLVEDSKELETON);
```

### Insert before vanilla line 745

**Review locally.** Moon Edition lines 771–795 (contains a line also found in vanilla).

### Insert before vanilla line 469

**Review locally.** Moon Edition lines 469–494 (contains a line also found in vanilla).

<a id="source-14"></a>
## `Minecraft.Client/Common/Consoles_App.h`

### Insert before vanilla line 152

Moon Edition line 154.

```cpp
	bool			LoadOxygenatorMenu(int iPad,shared_ptr<Inventory> inventory, shared_ptr<OxygenatorTileEntity> oxygenator);
```

### Insert before vanilla line 142

Moon Edition line 143.

```cpp
	bool			LoadSpaceCrafting3x3Menu(int iPad, shared_ptr<LocalPlayer> player, int x, int y, int z);
```

### Insert before vanilla line 54

Moon Edition line 54.

```cpp
class OxygenatorTileEntity;
```

<a id="source-15"></a>
## `Minecraft.Client/Common/DLC/DLCManager.cpp`

### Insert before vanilla line 616

**Review locally.** Moon Edition lines 622–626 (contains a line also found in vanilla).

### Insert before vanilla line 409

**Review locally.** Moon Edition lines 409–414 (contains a line also found in vanilla).

<a id="source-16"></a>
## `Minecraft.Client/Common/Media/xuiscene_inventory.h`

### Insert before vanilla line 19

Moon Edition line 20.

```cpp
#define IDC_Space L"SpaceEquipment"
```

### Insert before vanilla line 13

Moon Edition line 13.

```cpp
#define IDC_SpaceBackground L"SpaceBackground"
```

<a id="source-17"></a>
## `Minecraft.Client/Common/Media/xuiscene_inventory_creative.h`

### Insert before vanilla line 530

**Review locally.** Moon Edition line 531 (contains a line also found in vanilla).

### Insert before vanilla line 521

Moon Edition line 521.

```cpp
#define IDC_TabImage9 L"TabImage9"
```

<a id="source-18"></a>
## `Minecraft.Client/Common/Tutorial/XuiCraftingTask.h`

### Insert before vanilla line 4

Moon Edition line 4.

```cpp
#include "..\..\..\Minecraft.World\SpaceRecipy.h"
```

<a id="source-19"></a>
## `Minecraft.Client/Common/UI/IUIScene_AbstractContainerMenu.cpp`

### Replace vanilla line 1601

**Review locally.** Moon Edition line 1602 (replaces existing code).

### Replace vanilla lines 1595–1599

**Review locally.** Moon Edition line 1600 (replaces existing code).

### Replace vanilla lines 1586–1590

**Review locally.** Moon Edition line 1595 (replaces existing code).

### Delete vanilla line 1187

### Replace vanilla lines 1127–1128

**Review locally.** Moon Edition line 1138 (replaces existing code).

### Delete vanilla lines 1122–1123

### Replace vanilla line 1116

**Review locally.** Moon Edition line 1129 (replaces existing code).

### Replace vanilla line 1079

**Review locally.** Moon Edition line 1092 (replaces existing code).

### Replace vanilla line 1067

**Review locally.** Moon Edition line 1080 (replaces existing code).

### Delete vanilla lines 1059–1060

### Insert before vanilla line 1037

**Review locally.** Moon Edition lines 1024–1051 (contains a line also found in vanilla).

### Replace vanilla line 1034

**Review locally.** Moon Edition line 1021 (replaces existing code).

### Replace vanilla line 1005

**Review locally.** Moon Edition line 992 (replaces existing code).

### Replace vanilla lines 991–996

**Review locally.** Moon Edition line 983 (replaces existing code).

### Delete vanilla lines 988–989

### Delete vanilla line 982

### Delete vanilla lines 923–924

### Replace vanilla lines 760–763

**Review locally.** Moon Edition line 760 (replaces existing code).

<a id="source-20"></a>
## `Minecraft.Client/Common/UI/IUIScene_AbstractContainerMenu.h`

### Insert before vanilla line 120

Moon Edition lines 122–126.

```cpp

		eSectionOxygenatorUsing,
		eSectionOxygenatorInventory,
		eSectionOxygenatorIngredient,
		eSectionOxygenatorMax,
```

### Insert before vanilla line 63

Moon Edition line 64.

```cpp
		eSectionInventoryCreativeTab_8,
```

### Insert before vanilla line 46

Moon Edition line 46.

```cpp
		eSectionInventorySpace,
```

<a id="source-21"></a>
## `Minecraft.Client/Common/UI/IUIScene_CreativeMenu.cpp`

### Insert before vanilla line 1049

Moon Edition line 1161.

```cpp
	case eSectionInventoryCreativeTab_8:
```

### Insert before vanilla line 751

Moon Edition lines 860–862.

```cpp

	ECreative_Inventory_Groups moonEditionGroup[] = {eCreativeInventory_MoonEdition};
	specs[eCreativeInventoryTab_MoonEdition] = new TabSpec(L"Rocket", IDS_GROUPNAME_MOON_EDITION, 1, moonEditionGroup);
```

### Insert before vanilla line 702

**Review locally.** Moon Edition lines 704–810 (exceeds 80 lines).

### Insert before vanilla line 516

Moon Edition line 517.

```cpp

```

### Insert before vanilla line 515

Moon Edition line 515.

```cpp

```

<a id="source-22"></a>
## `Minecraft.Client/Common/UI/IUIScene_CreativeMenu.h`

### Insert before vanilla line 43

Moon Edition line 44.

```cpp
		eCreativeInventory_MoonEdition,
```

### Insert before vanilla line 22

Moon Edition line 22.

```cpp
		eCreativeInventoryTab_MoonEdition,
```

<a id="source-23"></a>
## `Minecraft.Client/Common/UI/IUIScene_InventoryMenu.cpp`

### Insert before vanilla line 60

**Review locally.** Moon Edition lines 92–94 (contains a line also found in vanilla).

### Insert before vanilla line 37

Moon Edition line 68.

```cpp
				}
```

### Insert before vanilla line 36

**Review locally.** Moon Edition lines 61–66 (contains a line also found in vanilla).

### Insert before vanilla line 31

Moon Edition line 55.

```cpp
				}
```

### Insert before vanilla line 30

**Review locally.** Moon Edition lines 48–53 (contains a line also found in vanilla).

### Insert before vanilla line 22

**Review locally.** Moon Edition lines 22–39 (contains a line also found in vanilla).

<a id="source-24"></a>
## `Minecraft.Client/Common/UI/IUIScene_PauseMenu.cpp`

### Insert before vanilla line 535

Moon Edition line 536.

```cpp
			if( pMinecraft->levels[3] != NULL ) pMinecraft->levels[3]->disconnect();
```

### Insert before vanilla line 527

Moon Edition line 527.

```cpp
			if( pMinecraft->levels[3] != NULL ) pMinecraft->levels[3]->disconnect(false);
```

<a id="source-25"></a>
## `Minecraft.Client/Common/UI/UI.h`

### Insert after vanilla line 126

Moon Edition line 127.

```cpp
#include "UIScene_SpaceCraftingMenu.h"
```

<a id="source-26"></a>
## `Minecraft.Client/Common/UI/UIController.cpp`

### Insert before vanilla line 1510

Moon Edition line 1511.

```cpp
		case eUIScene_OxygenatorMenu:
```

### Insert before vanilla line 1500

Moon Edition line 1500.

```cpp
		case eUIScene_SpaceCrafting3x3Menu:
```

### Replace vanilla line 193

**Review locally.** Moon Edition line 193 (replaces existing code).

### Replace vanilla lines 185–186

**Review locally.** Moon Edition lines 185–186 (replaces existing code).

<a id="source-27"></a>
## `Minecraft.Client/Common/UI/UIEnums.h`

### Insert before vanilla line 92

Moon Edition line 93.

```cpp
	eUIScene_OxygenatorMenu,
```

### Insert before vanilla line 49

Moon Edition line 49.

```cpp
	eUIScene_SpaceCrafting3x3Menu,
```

<a id="source-28"></a>
## `Minecraft.Client/Common/UI/UILayer.cpp`

### Insert before vanilla line 745

Moon Edition line 749.

```cpp
		case eUIScene_OxygenatorMenu:
```

### Insert before vanilla line 738

Moon Edition line 741.

```cpp
		case eUIScene_SpaceCrafting3x3Menu:
```

### Insert before vanilla line 250

**Review locally.** Moon Edition lines 250–252 (contains a line also found in vanilla).

<a id="source-29"></a>
## `Minecraft.Client/Common/UI/UIScene_CreativeMenu.cpp`

### Insert before vanilla line 454

**Review locally.** Moon Edition lines 463–465 (contains a line also found in vanilla).

### Insert before vanilla line 365

**Review locally.** Moon Edition lines 370–373 (contains a line also found in vanilla).

### Insert before vanilla line 310

**Review locally.** Moon Edition lines 311–314 (contains a line also found in vanilla).

### Insert before vanilla line 146

Moon Edition line 146.

```cpp
	case eSectionInventoryCreativeTab_8:
```

<a id="source-30"></a>
## `Minecraft.Client/Common/UI/UIScene_CreativeMenu.h`

### Insert before vanilla line 27

Moon Edition line 27.

```cpp
		ETouchInput_TouchPanel_8,
```

<a id="source-31"></a>
## `Minecraft.Client/Common/UI/UIScene_InventoryMenu.cpp`

### Insert before vanilla line 209

**Review locally.** Moon Edition lines 228–230 (contains a line also found in vanilla).

### Insert before vanilla line 191

**Review locally.** Moon Edition lines 207–209 (contains a line also found in vanilla).

### Insert before vanilla line 152

**Review locally.** Moon Edition lines 164–167 (contains a line also found in vanilla).

### Insert before vanilla line 128

**Review locally.** Moon Edition lines 136–139 (contains a line also found in vanilla).

### Insert before vanilla line 108

**Review locally.** Moon Edition lines 113–115 (contains a line also found in vanilla).

### Insert before vanilla line 85

**Review locally.** Moon Edition lines 87–89 (contains a line also found in vanilla).

### Insert before vanilla line 72

Moon Edition line 73.

```cpp
		m_slotListSpace.addSlots(InventoryMenu::SPACE_SLOT_START, InventoryMenu::SPACE_SLOT_END - InventoryMenu::SPACE_SLOT_START);
```

### Insert before vanilla line 43

Moon Edition line 43.

```cpp
	m_slotListSpace.addSlots(InventoryMenu::SPACE_SLOT_START, InventoryMenu::SPACE_SLOT_END - InventoryMenu::SPACE_SLOT_START);
```

<a id="source-32"></a>
## `Minecraft.Client/Common/UI/UIScene_InventoryMenu.h`

### Insert before vanilla line 27

Moon Edition line 28.

```cpp
			UI_MAP_ELEMENT(m_slotListSpace, "spaceList")
```

### Insert before vanilla line 22

Moon Edition line 22.

```cpp
	UIControl_SlotList m_slotListSpace;
```

<a id="source-33"></a>
## `Minecraft.Client/Common/UI/UIScene_MainMenu.cpp`

### Delete vanilla lines 373–375

### Replace vanilla line 362

**Review locally.** Moon Edition line 362 (replaces existing code, contains a line also found in vanilla).

<a id="source-34"></a>
## `Minecraft.Client/Common/UI/UIStructs.h`

### Insert before vanilla line 43

**Review locally.** Moon Edition lines 45–53 (contains a line also found in vanilla).

### Insert before vanilla line 20

Moon Edition line 21.

```cpp
class OxygenatorTileEntity;
```

### Insert before vanilla line 10

**Review locally.** Moon Edition line 10 (contains a line also found in vanilla).

<a id="source-35"></a>
## `Minecraft.Client/Common/XUI/XUI_ConnectingProgress.cpp`

### Replace vanilla line 206

**Review locally.** Moon Edition line 206 (replaces existing code).

<a id="source-36"></a>
## `Minecraft.Client/Common/XUI/XUI_Controls.h`

### Insert before vanilla line 16

**Review locally.** Moon Edition line 16 (contains a line also found in vanilla).

<a id="source-37"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_4JEdit.cpp`

### Replace vanilla line 162

**Review locally.** Moon Edition line 162 (replaces existing code).

### Replace vanilla lines 56–57

**Review locally.** Moon Edition lines 56–57 (replaces existing code).

<a id="source-38"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_4JEdit.h`

### Replace vanilla line 37

**Review locally.** Moon Edition line 37 (replaces existing code).

<a id="source-39"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_BubblesProgress.cpp`

### Insert before vanilla line 43

Moon Edition line 75.

```cpp
		}
```

### Insert before vanilla line 13

**Review locally.** Moon Edition lines 13–44 (contains a line also found in vanilla).

<a id="source-40"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_BubblesProgress.h`

### Insert before vanilla line 17

Moon Edition line 17.

```cpp
	bool isOxygenator;
```

<a id="source-41"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_MinecraftHorse.cpp`

### Insert before vanilla line 7

Moon Edition line 162.

```cpp

```

### Insert before vanilla line 6

**Review locally.** Moon Edition lines 20–160 (contains a line also found in vanilla, exceeds 80 lines).

### Replace vanilla line 4

**Review locally.** Moon Edition lines 13–18 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 3

**Review locally.** Moon Edition lines 9–11 (contains a line also found in vanilla).

### Insert before vanilla line 2

**Review locally.** Moon Edition lines 2–7 (contains a line also found in vanilla).

<a id="source-42"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_MinecraftHorse.h`

### Replace vanilla line 12

**Review locally.** Moon Edition lines 26–37 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 10

**Review locally.** Moon Edition line 23 (contains a line also found in vanilla).

### Replace vanilla line 6

**Review locally.** Moon Edition lines 14–19 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 3

**Review locally.** Moon Edition lines 3–10 (contains a line also found in vanilla).

<a id="source-43"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_MobEffect.cpp`

### Insert before vanilla line 24

Moon Edition lines 24–27.

```cpp
	L"Wither",
	L"HealthBoost",
	L"Absorption",
	L"Moon_Return"
```

<a id="source-44"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_SlotItemCtrlBase.cpp`

### Insert before vanilla line 169

Moon Edition line 164.

```cpp
		delete strings;
```

### Replace vanilla lines 141–147

**Review locally.** Moon Edition line 142 (replaces existing code).

### Replace vanilla lines 138–139

**Review locally.** Moon Edition lines 138–140 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 129

**Review locally.** Moon Edition line 129 (replaces existing code).

<a id="source-45"></a>
## `Minecraft.Client/Common/XUI/XUI_Ctrl_SlotItemCtrlBase.h`

### Replace vanilla line 50

**Review locally.** Moon Edition line 50 (replaces existing code).

<a id="source-46"></a>
## `Minecraft.Client/Common/XUI/XUI_Death.cpp`

### Replace vanilla line 161

**Review locally.** Moon Edition line 161 (replaces existing code).

### Replace vanilla line 135

**Review locally.** Moon Edition line 135 (replaces existing code).

### Replace vanilla line 128

**Review locally.** Moon Edition line 128 (replaces existing code).

### Replace vanilla line 118

**Review locally.** Moon Edition line 118 (replaces existing code).

<a id="source-47"></a>
## `Minecraft.Client/Common/XUI/XUI_DLCOffers.cpp`

### Replace vanilla line 788

**Review locally.** Moon Edition line 788 (replaces existing code).

<a id="source-48"></a>
## `Minecraft.Client/Common/XUI/XUI_FullscreenProgress.cpp`

### Replace vanilla line 247

**Review locally.** Moon Edition line 247 (replaces existing code).

<a id="source-49"></a>
## `Minecraft.Client/Common/XUI/XUI_HelpCredits.cpp`

### Insert before vanilla line 90

**Review locally.** Moon Edition lines 90–118 (contains a line also found in vanilla).

<a id="source-50"></a>
## `Minecraft.Client/Common/XUI/XUI_HelpCredits.h`

### Replace vanilla line 5

**Review locally.** Moon Edition line 5 (replaces existing code).

<a id="source-51"></a>
## `Minecraft.Client/Common/XUI/XUI_HUD.cpp`

### Insert before vanilla line 244

Moon Edition lines 255–258.

```cpp
					}
					else if(bHasWither)
					{
						m_healthIcon[icon].PlayVisualRange(L"HalfWither", NULL, L"HalfWither");
```

### Insert before vanilla line 233

Moon Edition lines 240–243.

```cpp
					else if(bHasWither)
					{
						m_healthIcon[icon].PlayVisualRange(L"FullWither", NULL, L"FullWither");
					}
```

### Insert before vanilla line 212

Moon Edition lines 215–218.

```cpp
					}
					else if(bHasWither)
					{
						m_healthIcon[icon].PlayVisualRange(L"HalfWitherFlash", NULL, L"HalfWitherFlash");
```

### Insert before vanilla line 200

Moon Edition lines 199–202.

```cpp
					}
					else if(bHasWither)
					{
						m_healthIcon[icon].PlayVisualRange(L"FullWitherFlash", NULL, L"FullWitherFlash");
```

### Insert before vanilla line 190

Moon Edition line 188.

```cpp
		bool bHasWither = pMinecraft->localplayers[m_iPad]->hasEffect(MobEffect::wither);
```

### Delete vanilla lines 176–177

<a id="source-52"></a>
## `Minecraft.Client/Common/XUI/XUI_InGameInfo.cpp`

### Replace vanilla line 218

**Review locally.** Moon Edition line 218 (replaces existing code).

<a id="source-53"></a>
## `Minecraft.Client/Common/XUI/XUI_InGamePlayerOptions.cpp`

### Replace vanilla line 309

**Review locally.** Moon Edition line 309 (replaces existing code).

<a id="source-54"></a>
## `Minecraft.Client/Common/XUI/XUI_LoadSettings.cpp`

### Replace vanilla line 1419

**Review locally.** Moon Edition line 1419 (replaces existing code).

### Replace vanilla line 1359

**Review locally.** Moon Edition line 1359 (replaces existing code).

### Replace vanilla line 1352

**Review locally.** Moon Edition line 1352 (replaces existing code).

### Replace vanilla line 1048

**Review locally.** Moon Edition line 1048 (replaces existing code).

### Replace vanilla line 1039

**Review locally.** Moon Edition line 1039 (replaces existing code).

### Replace vanilla line 897

**Review locally.** Moon Edition line 897 (replaces existing code).

### Replace vanilla line 871

**Review locally.** Moon Edition line 871 (replaces existing code).

### Replace vanilla line 725

**Review locally.** Moon Edition line 725 (replaces existing code).

### Replace vanilla line 637

**Review locally.** Moon Edition line 637 (replaces existing code).

### Replace vanilla line 620

**Review locally.** Moon Edition line 620 (replaces existing code).

### Replace vanilla line 593

**Review locally.** Moon Edition line 593 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 544

**Review locally.** Moon Edition line 544 (replaces existing code).

### Replace vanilla line 537

**Review locally.** Moon Edition line 537 (replaces existing code).

### Replace vanilla line 463

**Review locally.** Moon Edition line 463 (replaces existing code).

### Replace vanilla line 443

**Review locally.** Moon Edition line 443 (replaces existing code).

### Replace vanilla line 437

**Review locally.** Moon Edition line 437 (replaces existing code).

### Replace vanilla line 429

**Review locally.** Moon Edition line 429 (replaces existing code).

### Replace vanilla line 402

**Review locally.** Moon Edition line 402 (replaces existing code).

<a id="source-55"></a>
## `Minecraft.Client/Common/XUI/XUI_MainMenu.cpp`

### Replace vanilla line 1216

**Review locally.** Moon Edition line 1216 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 1212

**Review locally.** Moon Edition line 1212 (replaces existing code).

### Replace vanilla line 1204

**Review locally.** Moon Edition line 1204 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 1163

**Review locally.** Moon Edition line 1163 (replaces existing code).

### Replace vanilla line 1100

**Review locally.** Moon Edition line 1100 (replaces existing code).

### Replace vanilla line 1087

**Review locally.** Moon Edition line 1087 (replaces existing code).

### Replace vanilla line 1068

**Review locally.** Moon Edition line 1068 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 1064

**Review locally.** Moon Edition line 1064 (replaces existing code).

### Replace vanilla line 945

**Review locally.** Moon Edition line 945 (replaces existing code).

### Replace vanilla line 739

**Review locally.** Moon Edition line 739 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 735

**Review locally.** Moon Edition line 735 (replaces existing code).

### Replace vanilla line 587

**Review locally.** Moon Edition line 587 (replaces existing code).

### Replace vanilla line 567

**Review locally.** Moon Edition line 567 (replaces existing code).

### Replace vanilla line 270

**Review locally.** Moon Edition line 270 (replaces existing code).

### Replace vanilla line 260

**Review locally.** Moon Edition line 260 (replaces existing code).

### Replace vanilla line 238

**Review locally.** Moon Edition line 238 (replaces existing code).

### Replace vanilla line 216

**Review locally.** Moon Edition line 216 (replaces existing code).

### Replace vanilla line 198

**Review locally.** Moon Edition line 198 (replaces existing code).

### Replace vanilla line 179

**Review locally.** Moon Edition line 179 (replaces existing code).

<a id="source-56"></a>
## `Minecraft.Client/Common/XUI/XUI_MultiGameCreate.cpp`

### Replace vanilla line 1205

**Review locally.** Moon Edition line 1205 (replaces existing code).

### Replace vanilla line 1198

**Review locally.** Moon Edition line 1198 (replaces existing code).

### Replace vanilla line 855

**Review locally.** Moon Edition line 855 (replaces existing code).

### Replace vanilla line 847

**Review locally.** Moon Edition line 847 (replaces existing code).

### Replace vanilla line 790

**Review locally.** Moon Edition line 790 (replaces existing code).

### Replace vanilla line 591

**Review locally.** Moon Edition line 591 (replaces existing code).

### Replace vanilla line 488

**Review locally.** Moon Edition line 488 (replaces existing code).

### Replace vanilla line 456

**Review locally.** Moon Edition line 456 (replaces existing code).

### Replace vanilla line 452

**Review locally.** Moon Edition line 452 (replaces existing code).

### Replace vanilla line 438

**Review locally.** Moon Edition line 438 (replaces existing code).

### Replace vanilla line 412

**Review locally.** Moon Edition line 412 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 362

**Review locally.** Moon Edition line 362 (replaces existing code).

### Replace vanilla line 355

**Review locally.** Moon Edition line 355 (replaces existing code).

<a id="source-57"></a>
## `Minecraft.Client/Common/XUI/XUI_MultiGameInfo.cpp`

### Replace vanilla line 341

**Review locally.** Moon Edition line 341 (replaces existing code).

### Replace vanilla line 314

**Review locally.** Moon Edition line 314 (replaces existing code).

### Replace vanilla line 305

**Review locally.** Moon Edition line 305 (replaces existing code).

<a id="source-58"></a>
## `Minecraft.Client/Common/XUI/XUI_MultiGameJoinLoad.cpp`

### Replace vanilla line 2374

**Review locally.** Moon Edition line 2374 (replaces existing code).

### Replace vanilla line 2334

**Review locally.** Moon Edition line 2334 (replaces existing code).

### Replace vanilla line 2305

**Review locally.** Moon Edition line 2305 (replaces existing code).

### Replace vanilla line 2253

**Review locally.** Moon Edition line 2253 (replaces existing code).

### Replace vanilla line 2244

**Review locally.** Moon Edition line 2244 (replaces existing code).

### Replace vanilla line 708

**Review locally.** Moon Edition line 708 (replaces existing code).

### Replace vanilla line 699

**Review locally.** Moon Edition line 699 (replaces existing code).

### Replace vanilla line 689

**Review locally.** Moon Edition line 689 (replaces existing code).

### Replace vanilla line 582

**Review locally.** Moon Edition line 582 (replaces existing code).

### Replace vanilla line 510

**Review locally.** Moon Edition line 510 (replaces existing code).

### Replace vanilla line 503

**Review locally.** Moon Edition line 503 (replaces existing code).

<a id="source-59"></a>
## `Minecraft.Client/Common/XUI/XUI_PauseMenu.cpp`

### Insert before vanilla line 1122

Moon Edition lines 1149–1157.

```cpp
			if( pMinecraft->levels[3] != NULL ) pMinecraft->levels[3]->disconnect();
		}

		//to stop rocket sounds on disconnect
		vector<SoundEngine::soundInfo *> currentSounds = pMinecraft->soundEngine->getRocketSounds();
		for (unsigned int i = 0; i < currentSounds.size(); i++) {
			SoundEngine::soundInfo *s = currentSounds[i];

			s->removeRocketSound = true;
```

### Insert before vanilla line 1114

Moon Edition line 1140.

```cpp
			if( pMinecraft->levels[3] != NULL ) pMinecraft->levels[3]->disconnect(false);
```

### Replace vanilla line 498

**Review locally.** Moon Edition line 524 (replaces existing code).

### Replace vanilla line 390

**Review locally.** Moon Edition line 416 (replaces existing code).

### Replace vanilla line 353

**Review locally.** Moon Edition line 379 (replaces existing code).

### Replace vanilla line 345

**Review locally.** Moon Edition line 371 (replaces existing code).

### Replace vanilla line 341

**Review locally.** Moon Edition line 367 (replaces existing code).

### Replace vanilla line 329

**Review locally.** Moon Edition line 355 (replaces existing code).

### Replace vanilla line 298

**Review locally.** Moon Edition line 324 (replaces existing code).

### Replace vanilla line 288

**Review locally.** Moon Edition line 314 (replaces existing code).

### Replace vanilla line 271

**Review locally.** Moon Edition line 297 (replaces existing code).

### Replace vanilla line 225

**Review locally.** Moon Edition line 251 (replaces existing code).

### Replace vanilla line 211

**Review locally.** Moon Edition line 237 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 207

**Review locally.** Moon Edition line 233 (replaces existing code).

### Insert before vanilla line 194

**Review locally.** Moon Edition lines 208–219 (contains a line also found in vanilla).

### Insert before vanilla line 156

**Review locally.** Moon Edition lines 158–169 (contains a line also found in vanilla).

### Insert before vanilla line 25

Moon Edition lines 25–26.

```cpp
#include "..\..\Xbox\Audio\SoundEngine.h"

```

<a id="source-60"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_AbstractContainer.cpp`

### Replace vanilla line 475

**Review locally.** Moon Edition line 451 (replaces existing code).

### Delete vanilla lines 447–472

### Replace vanilla line 405

**Review locally.** Moon Edition line 407 (replaces existing code).

### Replace vanilla line 403

**Review locally.** Moon Edition line 405 (replaces existing code).

### Replace vanilla line 397

**Review locally.** Moon Edition line 399 (replaces existing code).

### Replace vanilla line 388

**Review locally.** Moon Edition line 390 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 386

**Review locally.** Moon Edition line 388 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 17

Moon Edition line 18.

```cpp
#include "..\..\..\Minecraft.World\SpaceRecipes.h"
```

### Insert before vanilla line 16

Moon Edition line 16.

```cpp
#include "..\..\..\Minecraft.World\SpaceRecipy.h"
```

<a id="source-61"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_AbstractContainer.h`

### Replace vanilla lines 79–81

**Review locally.** Moon Edition lines 79–80 (replaces existing code, contains a line also found in vanilla).

<a id="source-62"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Base.cpp`

### Replace vanilla lines 369–370

**Review locally.** Moon Edition lines 372–376 (replaces existing code).

### Replace vanilla line 237

**Review locally.** Moon Edition line 240 (replaces existing code).

### Replace vanilla line 224

**Review locally.** Moon Edition line 227 (replaces existing code).

### Replace vanilla lines 218–219

**Review locally.** Moon Edition line 222 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 209

**Review locally.** Moon Edition lines 211–213 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 164

Moon Edition line 165.

```cpp
	float pfWidth, pfHeight;
```

### Insert before vanilla line 4

**Review locally.** Moon Edition line 4 (contains a line also found in vanilla).

<a id="source-63"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_BrewingStand.cpp`

### Insert before vanilla line 54

Moon Edition line 54.

```cpp
	m_bubbleProgress->isOxygenator = false;
```

<a id="source-64"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Fireworks.cpp`

### Replace vanilla lines 123–128

**Review locally.** Moon Edition line 119 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla line 120

### Insert before vanilla line 119

**Review locally.** Moon Edition lines 114–115 (contains a line also found in vanilla).

### Replace vanilla lines 46–48

**Review locally.** Moon Edition line 43 (replaces existing code).

### Insert before vanilla line 44

**Review locally.** Moon Edition lines 39–40 (contains a line also found in vanilla).

### Replace vanilla line 35

**Review locally.** Moon Edition line 30 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla lines 24–26

### Insert before vanilla line 21

Moon Edition lines 17–18.

```cpp
	XuiControlSetText(m_FireworksText, app.GetString(IDS_FIREWORKS));

```

### Delete vanilla lines 10–11

### Delete vanilla lines 6–7

<a id="source-65"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Fireworks.h`

### Insert before vanilla line 41

Moon Edition line 42.

```cpp
	CXuiControl m_FireworksText;
```

### Insert before vanilla line 29

Moon Edition line 29.

```cpp
			MAP_CONTROL(IDC_FireworksText, m_FireworksText)
```

<a id="source-66"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Hopper.cpp`

### Replace vanilla line 138

**Review locally.** Moon Edition line 110 (replaces existing code).

### Replace vanilla lines 134–136

**Review locally.** Moon Edition line 108 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla lines 67–69

**Review locally.** Moon Edition line 43 (replaces existing code).

### Replace vanilla lines 45–63

**Review locally.** Moon Edition line 39 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 36

**Review locally.** Moon Edition line 30 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla lines 24–27

### Insert before vanilla line 21

Moon Edition lines 17–18.

```cpp
	XuiControlSetText(m_HopperText, app.GetString(IDS_CONTAINER_HOPPER));

```

### Delete vanilla lines 13–14

### Delete vanilla lines 8–9

### Replace vanilla line 3

**Review locally.** Moon Edition line 3 (replaces existing code).

<a id="source-67"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_HorseInventory.cpp`

### Replace vanilla lines 143–144

**Review locally.** Moon Edition line 150 (replaces existing code).

### Replace vanilla lines 140–141

**Review locally.** Moon Edition line 148 (replaces existing code).

### Replace vanilla line 51

**Review locally.** Moon Edition lines 53–59 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 49

**Review locally.** Moon Edition lines 46–51 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 47

**Review locally.** Moon Edition lines 42–43 (contains a line also found in vanilla).

### Replace vanilla line 38

**Review locally.** Moon Edition line 33 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 31

**Review locally.** Moon Edition lines 24–25 (contains a line also found in vanilla).

### Replace vanilla lines 24–28

**Review locally.** Moon Edition line 21 (replaces existing code).

### Delete vanilla lines 9–10

### Replace vanilla line 5

**Review locally.** Moon Edition line 4 (replaces existing code).

### Delete vanilla line 3

<a id="source-68"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_HorseInventory.h`

### Insert before vanilla line 12

Moon Edition lines 11–13.

```cpp

	//str1k3r - since m_horse is protected we must do this (most likely what 4J did)
	shared_ptr<EntityHorse> GetHorse() { return m_horse; }
```

### Delete vanilla line 4

<a id="source-69"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Inventory.cpp`

### Insert before vanilla line 149

Moon Edition line 155.

```cpp
	m_spaceGroup->SetData( iPad, menu, 4, 1, InventoryMenu::SPACE_SLOT_START );
```

### Insert before vanilla line 131

**Review locally.** Moon Edition lines 134–136 (contains a line also found in vanilla).

### Insert before vanilla line 111

**Review locally.** Moon Edition lines 111–113 (contains a line also found in vanilla).

<a id="source-70"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Inventory.h`

### Insert before vanilla line 79

Moon Edition line 80.

```cpp
	CXuiCtrlSlotList* m_spaceGroup;
```

### Insert before vanilla line 48

Moon Edition line 48.

```cpp
			MAP_OVERRIDE(IDC_Space, m_spaceGroup)
```

<a id="source-71"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Inventory_Creative.cpp`

### Insert before vanilla line 157

**Review locally.** Moon Edition line 158 (contains a line also found in vanilla).

### Insert before vanilla line 153

Moon Edition line 153.

```cpp
	case eSectionInventoryCreativeTab_8:
```

<a id="source-72"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Inventory_Creative.h`

### Insert before vanilla line 82

Moon Edition line 83.

```cpp
				MAP_CONTROL(IDC_TabImage9,m_hTabGroupA[8])
```

### Insert before vanilla line 71

Moon Edition line 71.

```cpp
				MAP_CONTROL(IDC_Icon_9,m_hGroupIconA[8])
```

<a id="source-73"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Trading.cpp`

### Delete vanilla lines 321–341

### Replace vanilla line 282

**Review locally.** Moon Edition line 282 (replaces existing code).

### Replace vanilla line 280

**Review locally.** Moon Edition line 280 (replaces existing code).

### Replace vanilla line 274

**Review locally.** Moon Edition line 274 (replaces existing code).

### Replace vanilla line 266

**Review locally.** Moon Edition line 266 (replaces existing code).

### Replace vanilla line 264

**Review locally.** Moon Edition line 264 (replaces existing code).

<a id="source-74"></a>
## `Minecraft.Client/Common/XUI/XUI_Scene_Trading.h`

### Replace vanilla lines 127–128

**Review locally.** Moon Edition line 127 (replaces existing code).

<a id="source-75"></a>
## `Minecraft.Client/Common/XUI/XUI_SettingsAll.cpp`

### Replace vanilla line 172

**Review locally.** Moon Edition line 172 (replaces existing code).

<a id="source-76"></a>
## `Minecraft.Client/Common/XUI/XUI_SkinSelect.cpp`

### Replace vanilla line 285

**Review locally.** Moon Edition line 285 (replaces existing code).

### Replace vanilla line 260

**Review locally.** Moon Edition line 260 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 254

**Review locally.** Moon Edition line 254 (replaces existing code).

<a id="source-77"></a>
## `Minecraft.Client/CreeperRenderer.cpp`

### Insert before vanilla line 98

**Review locally.** Moon Edition lines 107–164 (contains a line also found in vanilla).

### Insert before vanilla line 13

Moon Edition line 21.

```cpp
	oxygenSetup = NULL;
```

### Insert before vanilla line 9

Moon Edition line 16.

```cpp
ResourceLocation CreeperRenderer::OXYGEN_SETUP_LOCATION = ResourceLocation(TN_MOB_OXYGEN_SETUP);
```

### Insert before vanilla line 6

**Review locally.** Moon Edition lines 6–12 (contains a line also found in vanilla).

<a id="source-78"></a>
## `Minecraft.Client/CreeperRenderer.h`

### Insert before vanilla line 20

**Review locally.** Moon Edition lines 24–25 (contains a line also found in vanilla).

### Insert before vanilla line 10

Moon Edition line 13.

```cpp
	OxygenSetupModel* oxygenSetup;
```

### Insert before vanilla line 9

Moon Edition line 11.

```cpp
	static ResourceLocation OXYGEN_SETUP_LOCATION;
```

### Insert before vanilla line 4

Moon Edition lines 4–5.

```cpp
class OxygenSetupModel;

```

<a id="source-79"></a>
## `Minecraft.Client/DripParticle.cpp`

### Insert before vanilla line 113

**Review locally.** Moon Edition lines 126–129 (contains a line also found in vanilla).

### Insert before vanilla line 70

**Review locally.** Moon Edition lines 73–82 (contains a line also found in vanilla).

### Replace vanilla line 50

**Review locally.** Moon Edition line 53 (replaces existing code).

### Replace vanilla line 39

**Review locally.** Moon Edition line 42 (replaces existing code).

### Insert before vanilla line 17

Moon Edition lines 17–19.

```cpp
	}else if (material == Material::oil)
	{
		clr = Minecraft::GetInstance()->getColourTable()->getColor(eMinecraftColour_Material_Oil);
```

<a id="source-80"></a>
## `Minecraft.Client/Durango/Durango_Minecraft.cpp`

### Insert before vanilla line 13

Moon Edition line 14.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 12

Moon Edition line 12.

```cpp
#include "..\..\Minecraft.World\SpaceRecipes.h"
```

<a id="source-81"></a>
## `Minecraft.Client/EnderDragonRenderer.cpp`

### Delete vanilla line 13

<a id="source-82"></a>
## `Minecraft.Client/EnderDragonRenderer.h`

### Delete vanilla lines 12–14

### Delete vanilla line 9

### Delete vanilla lines 4–6

<a id="source-83"></a>
## `Minecraft.Client/EndermanRenderer.cpp`

### Insert before vanilla line 122

**Review locally.** Moon Edition lines 128–172 (contains a line also found in vanilla).

### Insert before vanilla line 15

Moon Edition line 20.

```cpp
	oxygenSetup = NULL;
```

### Insert before vanilla line 10

Moon Edition line 14.

```cpp
ResourceLocation EndermanRenderer::OXYGEN_SETUP_LOCATION = ResourceLocation(TN_MOB_OXYGEN_SETUP);
```

### Insert before vanilla line 7

**Review locally.** Moon Edition lines 7–10 (contains a line also found in vanilla).

<a id="source-84"></a>
## `Minecraft.Client/EndermanRenderer.h`

### Insert before vanilla line 21

Moon Edition line 25.

```cpp
	virtual void renderSpaceSetup(shared_ptr<LivingEntity> entity, float time, float r, float bob, float yRot, float xRot, float scale, float a);
```

### Insert before vanilla line 14

Moon Edition lines 15–17.

```cpp
	static ResourceLocation OXYGEN_SETUP_LOCATION;

	OxygenSetupModel* oxygenSetup;
```

### Insert before vanilla line 6

Moon Edition line 6.

```cpp
class OxygenSetupModel;
```

<a id="source-85"></a>
## `Minecraft.Client/EntityRenderDispatcher.cpp`

### Insert before vanilla line 126

Moon Edition lines 133–134.

```cpp
	renderers[eTYPE_ROCKET] = new RocketRenderer();
	renderers[eTYPE_BUGGY] = new BuggyRenderer();
```

### Insert before vanilla line 125

Moon Edition line 131.

```cpp
	renderers[eTYPE_LUNAR] = new AlienVillagerRenderer();
```

### Insert before vanilla line 117

Moon Edition line 122.

```cpp
	renderers[eTYPE_EVOLVEDZOMBIE] = new ZombieRenderer();
```

### Insert before vanilla line 114

Moon Edition line 118.

```cpp
	renderers[eTYPE_EVOLVEDSKELETON] = new SkeletonRenderer();
```

### Insert before vanilla line 101

Moon Edition line 104.

```cpp
	renderers[eTYPE_EVOLVEDSPIDER] = new SpiderRenderer();
```

### Insert before vanilla line 85

Moon Edition lines 85–87.

```cpp
#include "RocketRenderer.h"
#include "BuggyRenderer.h"
#include "AlienVillagerRenderer.h"
```

<a id="source-86"></a>
## `Minecraft.Client/EntityTileRenderer.cpp`

### Insert before vanilla line 25

Moon Edition lines 26–29.

```cpp
	}
	else if (tile->id == Tile::treasureChest_Id)
	{
		TileEntityRenderDispatcher::instance->render(treasureChest, 0, 0, 0, 0, setColor, alpha, useCompiled);
```

### Insert before vanilla line 14

Moon Edition line 14.

```cpp
	treasureChest = shared_ptr<ChestTileEntity>(new ChestTileEntity(true, true));
```

<a id="source-87"></a>
## `Minecraft.Client/EntityTileRenderer.h`

### Insert before vanilla line 16

Moon Edition line 16.

```cpp
	 shared_ptr<ChestTileEntity> treasureChest;
```

<a id="source-88"></a>
## `Minecraft.Client/EntityTracker.cpp`

### Insert before vanilla line 70

Moon Edition lines 70–71.

```cpp
	else if (e->instanceof(eTYPE_ROCKET)) addEntity(e, 16 * 5, 1, true);
	else if (e->instanceof(eTYPE_BUGGY)) addEntity(e, 16 * 5, 1, true);
```

<a id="source-89"></a>
## `Minecraft.Client/Extrax64Stubs.cpp`

### Replace vanilla line 655

**Review locally.** Moon Edition line 655 (replaces existing code, contains a line also found in vanilla).

<a id="source-90"></a>
## `Minecraft.Client/FootstepParticle.cpp`

### Insert before vanilla line 60

Moon Edition lines 112–114.

```cpp
	 if (this->level->getTile(Mth::floor(x), Mth::floor(y) - 1, Mth::floor(z)) == 0) {
        life = lifeTime;
    }
```

### Replace vanilla lines 52–53

**Review locally.** Moon Edition line 105 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla lines 45–49

**Review locally.** Moon Edition lines 94–102 (replaces existing code).

### Insert before vanilla line 44

**Review locally.** Moon Edition lines 55–92 (contains a line also found in vanilla).

### Insert before vanilla line 41

**Review locally.** Moon Edition lines 46–51 (contains a line also found in vanilla).

### Replace vanilla line 38

**Review locally.** Moon Edition lines 39–43 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla lines 34–36

**Review locally.** Moon Edition lines 35–37 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla line 31

### Replace vanilla lines 24–25

**Review locally.** Moon Edition line 27 (replaces existing code).

### Replace vanilla line 19

**Review locally.** Moon Edition lines 20–22 (replaces existing code).

### Replace vanilla line 11

**Review locally.** Moon Edition line 12 (replaces existing code).

### Insert before vanilla line 8

**Review locally.** Moon Edition line 8 (contains a line also found in vanilla).

<a id="source-91"></a>
## `Minecraft.Client/FootstepParticle.h`

### Replace vanilla line 17

**Review locally.** Moon Edition line 18 (replaces existing code).

### Insert before vanilla line 15

Moon Edition line 15.

```cpp
	double rotation;
```

<a id="source-92"></a>
## `Minecraft.Client/GameRenderer.cpp`

### Replace vanilla line 2016

**Review locally.** Moon Edition line 2052 (replaces existing code).

### Insert before vanilla line 1861

**Review locally.** Moon Edition lines 1884–1896 (contains a line also found in vanilla).

### Replace vanilla line 1808

**Review locally.** Moon Edition lines 1816–1831 (replaces existing code).

### Replace vanilla line 1803

**Review locally.** Moon Edition line 1811 (replaces existing code).

### Replace vanilla line 1796

**Review locally.** Moon Edition line 1804 (replaces existing code).

### Insert before vanilla line 1457

Moon Edition line 1464.

```cpp
		}
```

### Insert before vanilla line 1456

Moon Edition line 1462.

```cpp
		if (mc->cameraTargetPlayer->y < 300) {
```

### Insert before vanilla line 1450

Moon Edition lines 1452–1455.

```cpp
		}

		if (cameraEntity->y >= 300) {
			levelRenderer->renderEarth(a);
```

### Replace vanilla line 1447

**Review locally.** Moon Edition line 1449 (replaces existing code).

### Replace vanilla line 1426

**Review locally.** Moon Edition line 1428 (replaces existing code).

### Replace vanilla line 1357

**Review locally.** Moon Edition line 1359 (replaces existing code).

### Replace vanilla line 1310

**Review locally.** Moon Edition line 1312 (replaces existing code).

### Insert before vanilla line 407

Moon Edition line 408.

```cpp
	if (t != 0 && Tile::tiles[t]->material == Material::oil) fov = fov * 60 / 70;
```

### Insert before vanilla line 54

**Review locally.** Moon Edition line 54 (contains a line also found in vanilla).

<a id="source-93"></a>
## `Minecraft.Client/Gui.cpp`

### Insert before vanilla line 884

**Review locally.** Moon Edition lines 884–902 (contains a line also found in vanilla).

<a id="source-94"></a>
## `Minecraft.Client/HorseRenderer.cpp`

### Replace vanilla line 13

**Review locally.** Moon Edition line 13 (replaces existing code, contains a line also found in vanilla).

<a id="source-95"></a>
## `Minecraft.Client/HorseRenderer.h`

### Replace vanilla line 11

**Review locally.** Moon Edition lines 11–12 (replaces existing code, contains a line also found in vanilla).

<a id="source-96"></a>
## `Minecraft.Client/HumanoidMobRenderer.cpp`

### Insert before vanilla line 54

**Review locally.** Moon Edition lines 54–57 (contains a line also found in vanilla).

### Replace vanilla line 13

**Review locally.** Moon Edition line 13 (replaces existing code).

<a id="source-97"></a>
## `Minecraft.Client/HumanoidMobRenderer.h`

### Replace vanilla line 11

**Review locally.** Moon Edition line 11 (replaces existing code).

<a id="source-98"></a>
## `Minecraft.Client/ItemInHandRenderer.cpp`

### Insert before vanilla line 823

Moon Edition line 839.

```cpp
	}
```

### Insert before vanilla line 822

**Review locally.** Moon Edition lines 834–837 (contains a line also found in vanilla).

### Insert before vanilla line 818

Moon Edition line 829.

```cpp
	}
```

### Insert before vanilla line 817

**Review locally.** Moon Edition lines 824–827 (contains a line also found in vanilla).

### Replace vanilla line 815

**Review locally.** Moon Edition line 822 (replaces existing code).

### Replace vanilla line 773

**Review locally.** Moon Edition lines 774–780 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 58

**Review locally.** Moon Edition line 59 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 56

**Review locally.** Moon Edition line 57 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 24

Moon Edition line 24.

```cpp
ResourceLocation ItemInHandRenderer::UNDEROIL_LOCATION = ResourceLocation(TN_MISC_OIL);
```

<a id="source-99"></a>
## `Minecraft.Client/ItemInHandRenderer.h`

### Replace vanilla line 39

**Review locally.** Moon Edition line 40 (replaces existing code).

### Insert before vanilla line 17

Moon Edition line 17.

```cpp
	static ResourceLocation UNDEROIL_LOCATION;
```

<a id="source-100"></a>
## `Minecraft.Client/LevelRenderer.cpp`

### Replace vanilla line 3362

**Review locally.** Moon Edition line 3500 (replaces existing code).

### Replace vanilla lines 3353–3354

**Review locally.** Moon Edition lines 3489–3492 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 3319

**Review locally.** Moon Edition lines 3447–3455 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 2874

**Review locally.** Moon Edition lines 2999–3001 (contains a line also found in vanilla).

### Insert before vanilla line 2862

**Review locally.** Moon Edition lines 2984–2986 (contains a line also found in vanilla).

### Replace vanilla line 2858

**Review locally.** Moon Edition line 2980 (replaces existing code).

### Insert before vanilla line 2800

**Review locally.** Moon Edition lines 2913–2921 (contains a line also found in vanilla).

### Replace vanilla line 2753

**Review locally.** Moon Edition lines 2864–2866 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 2619

Moon Edition lines 2715–2729.

```cpp
void LevelRenderer::playRocketSound(double x, double y, double z, int rocketId, float fClipSoundDist)
{
	//code in ServerLevelListener
}

void LevelRenderer::moveRocketSound(double x, double y, double z, int rocketId)
{
	//code in ServerLevelListener
}

void LevelRenderer::removeRocketSound(double x, double y, double z, int rocketId)
{
	//code in ServerLevelListener
}

```

### Replace vanilla line 1858

**Review locally.** Moon Edition line 1954 (replaces existing code).

### Insert before vanilla line 1205

**Review locally.** Moon Edition lines 1265–1300 (contains a line also found in vanilla).

### Replace vanilla line 1155

**Review locally.** Moon Edition line 1215 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 1123

**Review locally.** Moon Edition line 1183 (replaces existing code).

### Insert before vanilla line 1121

Moon Edition line 1180.

```cpp
		}
```

### Insert before vanilla line 1107

**Review locally.** Moon Edition lines 1129–1165 (contains a line also found in vanilla).

### Replace vanilla line 1093

**Review locally.** Moon Edition lines 1111–1115 (replaces existing code).

### Insert before vanilla line 1090

Moon Edition lines 1105–1107.

```cpp
		if (mc->cameraTargetPlayer->y >= 300 || isMoonDimension) {
			rainBrightness = 1.0f;
		}
```

### Insert before vanilla line 1086

Moon Edition lines 1098–1100.

```cpp
		int* id = &level[playerIndex]->dimension->id;
		bool isMoonDimension = *id == 2;

```

### Replace vanilla line 1046

**Review locally.** Moon Edition line 1058 (replaces existing code).

### Replace vanilla line 1037

**Review locally.** Moon Edition lines 1043–1049 (replaces existing code).

### Replace vanilla line 109

**Review locally.** Moon Edition line 115 (replaces existing code).

### Replace vanilla line 104

**Review locally.** Moon Edition line 110 (replaces existing code).

### Replace vanilla lines 95–96

**Review locally.** Moon Edition lines 100–102 (replaces existing code).

### Insert before vanilla line 78

Moon Edition lines 81–82.

```cpp
ResourceLocation LevelRenderer::EARTH_PHASES_LOCATION = ResourceLocation(TN_TERRAIN_EARTH_PHASES);
ResourceLocation LevelRenderer::EARTH_LOCATION = ResourceLocation(TN_TERRAIN_EARTH);
```

### Insert before vanilla line 24

Moon Edition line 26.

```cpp
#include "OilSplashParticle.h"
```

### Insert before vanilla line 16

Moon Edition line 17.

```cpp
#include "FierySmokeParticle.h"
```

### Insert before vanilla line 15

Moon Edition line 15.

```cpp
#include "OilBubbleParticle.h"
```

<a id="source-101"></a>
## `Minecraft.Client/LevelRenderer.h`

### Replace vanilla lines 217–218

**Review locally.** Moon Edition lines 223–224 (replaces existing code).

### Insert before vanilla line 120

Moon Edition lines 123–125.

```cpp
	void playRocketSound(double x, double y, double z, int rocketId, float fSoundClipDist = 16.0f);
	void moveRocketSound(double x, double y, double z, int rocketId);
	void removeRocketSound(double x, double y, double z, int rocketId);
```

### Insert before vanilla line 92

Moon Edition line 94.

```cpp
	void renderEarth(float alpha);
```

### Insert before vanilla line 43

Moon Edition lines 43–44.

```cpp
	static ResourceLocation EARTH_PHASES_LOCATION;
	static ResourceLocation EARTH_LOCATION;
```

<a id="source-102"></a>
## `Minecraft.Client/LivingEntityRenderer.cpp`

### Insert before vanilla line 656

**Review locally.** Moon Edition lines 658–668 (contains a line also found in vanilla).

### Insert before vanilla line 99

Moon Edition lines 99–100.

```cpp
		renderSpaceSetup(mob, wp, ws, bob, headRot - bodyRot, headRotx, fScale, a);

```

<a id="source-103"></a>
## `Minecraft.Client/LivingEntityRenderer.h`

### Insert before vanilla line 47

Moon Edition line 47.

```cpp
	virtual void renderSpaceSetup(shared_ptr<LivingEntity> entity, float time, float r, float bob, float yRot, float xRot, float scale, float a);
```

<a id="source-104"></a>
## `Minecraft.Client/LocalPlayer.cpp`

### Insert before vanilla line 725

**Review locally.** Moon Edition lines 732–739 (contains a line also found in vanilla).

### Insert before vanilla line 665

**Review locally.** Moon Edition lines 663–671 (contains a line also found in vanilla).

### Delete vanilla lines 60–61

<a id="source-105"></a>
## `Minecraft.Client/LocalPlayer.h`

### Insert before vanilla line 121

Moon Edition line 124.

```cpp
	virtual bool openOxygenator(shared_ptr<OxygenatorTileEntity> oxygenator); 
```

### Insert before vanilla line 113

Moon Edition line 115.

```cpp
	virtual bool startSpaceCrafting(int x, int y, int z);					
```

### Insert before vanilla line 21

Moon Edition lines 21–22.

```cpp
#include <cstdint>

```

<a id="source-106"></a>
## `Minecraft.Client/Minecraft.cpp`

### Insert before vanilla line 4992

**Review locally.** Moon Edition lines 5089–5114 (contains a line also found in vanilla).

### Insert before vanilla line 4113

Moon Edition line 4209.

```cpp
		else if(dimId == 2) levels[3] = level;
```

### Insert before vanilla line 4073

Moon Edition lines 4163–4168.

```cpp
		if(levels[3]!=NULL)
		{
			delete levels[3];
			levels[3] = NULL;
		}

```

### Insert before vanilla line 4008

Moon Edition line 4097.

```cpp
	else if(dimId == 2) levels[3] = level;
```

### Insert before vanilla line 3987

Moon Edition line 4075.

```cpp
	else if(dimension == 2) return levels[3];
```

### Insert before vanilla line 3169

**Review locally.** Moon Edition lines 3245–3256 (contains a line also found in vanilla).

### Insert before vanilla line 2847

**Review locally.** Moon Edition lines 2878–2922 (contains a line also found in vanilla).

### Insert before vanilla line 2602

Moon Edition line 2632.

```cpp
						case Tile::cheeseBlock_Id:
```

### Insert before vanilla line 2553

**Review locally.** Moon Edition lines 2576–2582 (contains a line also found in vanilla).

### Insert before vanilla line 2546

Moon Edition line 2568.

```cpp
						case Tile::oxygenator_Id:
```

### Insert before vanilla line 2545

Moon Edition line 2566.

```cpp
						case Tile::quartzFenceGate_Id:
```

### Insert before vanilla line 2539

Moon Edition line 2559.

```cpp
						case Tile::quartzDoor_Id:
```

### Insert before vanilla line 2536

Moon Edition line 2555.

```cpp
						case Tile::spaceWorkbench_Id:
```

### Insert before vanilla line 2524

**Review locally.** Moon Edition lines 2539–2542 (contains a line also found in vanilla).

### Replace vanilla line 2396

**Review locally.** Moon Edition lines 2409–2411 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 2347

Moon Edition lines 2352–2359.

```cpp
				case Item::cheese_Id:
				case Item::poutine_Id:
				case Item::cheeseburger_Id:
				case Item::cannedBeef_Id:
				case Item::dehydratedApple_Id:
				case Item::dehydratedCarrot_Id:
				case Item::dehydratedPotato_Id:
				case Item::dehydratedMelon_Id:
```

### Replace vanilla line 2279

**Review locally.** Moon Edition line 2284 (replaces existing code).

### Replace vanilla line 1861

**Review locally.** Moon Edition line 1866 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 236

**Review locally.** Moon Edition lines 237–240 (contains a line also found in vanilla).

### Replace vanilla line 125

**Review locally.** Moon Edition line 126 (replaces existing code).

### Insert before vanilla line 62

Moon Edition line 62.

```cpp
#include "..\Minecraft.World\AlienVillager.h"
```

<a id="source-107"></a>
## `Minecraft.Client/Minecraft.h`

### Insert before vanilla line 347

**Review locally.** Moon Edition lines 350–357 (contains a line also found in vanilla).

### Insert before vanilla line 46

**Review locally.** Moon Edition lines 46–48 (contains a line also found in vanilla).

<a id="source-108"></a>
## `Minecraft.Client/MinecraftServer.cpp`

### Insert before vanilla line 1776

Moon Edition line 1788.

```cpp
	else if (dimension == 2) levels[3] = level;
```

### Insert before vanilla line 1768

Moon Edition line 1779.

```cpp
	else if (dimension == 2) return levels[3];
```

### Insert before vanilla line 760

**Review locally.** Moon Edition line 770 (contains a line also found in vanilla).

### Replace vanilla line 756

**Review locally.** Moon Edition lines 764–766 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 744

**Review locally.** Moon Edition lines 745–751 (contains a line also found in vanilla).

### Insert before vanilla line 477

Moon Edition line 477.

```cpp
		if (i == 3) dimension = 2;
```

### Replace vanilla line 404

**Review locally.** Moon Edition line 404 (replaces existing code).

<a id="source-109"></a>
## `Minecraft.Client/MultiPlayerGameMode.cpp`

### Insert before vanilla line 515

**Review locally.** Moon Edition lines 515–523 (contains a line also found in vanilla).

<a id="source-110"></a>
## `Minecraft.Client/MultiPlayerGameMode.h`

### Insert before vanilla line 63

Moon Edition line 63.

```cpp
	virtual bool handleSpaceCraftItem(int recipe, shared_ptr<Player> player);
```

<a id="source-111"></a>
## `Minecraft.Client/MultiPlayerLevel.cpp`

### Insert before vanilla line 779

**Review locally.** Moon Edition lines 785–841 (contains a line also found in vanilla).

### Replace vanilla line 596

**Review locally.** Moon Edition lines 600–602 (replaces existing code).

### Insert before vanilla line 18

**Review locally.** Moon Edition lines 18–21 (contains a line also found in vanilla).

<a id="source-112"></a>
## `Minecraft.Client/MultiPlayerLevel.h`

### Insert before vanilla line 95

Moon Edition lines 95–98.

```cpp
	virtual void playRocketLocalSound(double x, double y, double z, int rocketId, float fClipSoundDist = 16.0f);
	virtual void moveRocketSound(double x, double y, double z, int rocketId, float fClipSoundDist = 16.0f);
	virtual void removeRocketSound(int rocketId, float fClipSoundDist = 16.0f);

```

<a id="source-113"></a>
## `Minecraft.Client/Options.cpp`

### Delete vanilla line 123

### Delete vanilla lines 119–121

<a id="source-114"></a>
## `Minecraft.Client/Orbis/Orbis_Minecraft.cpp`

### Insert before vanilla line 16

Moon Edition line 17.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 15

Moon Edition line 15.

```cpp
#include "..\..\Minecraft.World\SpaceRecipes.h"
```

<a id="source-115"></a>
## `Minecraft.Client/ParticleEngine.cpp`

### Replace vanilla line 271

**Review locally.** Moon Edition line 292 (replaces existing code).

### Replace vanilla line 256

**Review locally.** Moon Edition line 277 (replaces existing code).

### Replace vanilla line 194

**Review locally.** Moon Edition line 215 (replaces existing code).

### Replace vanilla line 169

**Review locally.** Moon Edition line 190 (replaces existing code).

### Replace vanilla line 97

**Review locally.** Moon Edition line 118 (replaces existing code).

### Replace vanilla line 62

**Review locally.** Moon Edition line 83 (replaces existing code).

### Insert before vanilla line 53

**Review locally.** Moon Edition lines 53–73 (contains a line also found in vanilla).

### Replace vanilla line 37

**Review locally.** Moon Edition line 37 (replaces existing code).

<a id="source-116"></a>
## `Minecraft.Client/ParticleEngine.h`

### Replace vanilla line 35

**Review locally.** Moon Edition line 35 (replaces existing code).

<a id="source-117"></a>
## `Minecraft.Client/PlayerConnection.cpp`

### Insert before vanilla line 1696

**Review locally.** Moon Edition lines 1701–1797 (contains a line also found in vanilla, exceeds 80 lines).

### Insert before vanilla line 1691

Moon Edition line 1695.

```cpp
	case Tile::quartzBookshelf_Id:		player->awardStat(GenericStats::bookcase(), GenericStats::param_bookcase());			break;
```

### Insert before vanilla line 36

**Review locally.** Moon Edition lines 36–39 (contains a line also found in vanilla).

<a id="source-118"></a>
## `Minecraft.Client/PlayerConnection.h`

### Insert before vanilla line 101

Moon Edition line 101.

```cpp
	virtual void handleSpaceCraftItem(shared_ptr<SpaceCraftItemPacket> packet);
```

<a id="source-119"></a>
## `Minecraft.Client/PlayerList.cpp`

### Insert before vanilla line 1570

Moon Edition line 1580.

```cpp
	else if( player->dimension == 2) playerDim = 3;
```

### Insert before vanilla line 1526

Moon Edition line 1535.

```cpp
	else if( player->dimension == 2) playerDim = 3;
```

### Insert before vanilla line 1498

Moon Edition line 1506.

```cpp
				else if( newPlayer->dimension == 2) newPlayerDim = 3;
```

### Insert before vanilla line 1442

Moon Edition line 1449.

```cpp
	else if (dimIndex == 2) dimIndex = 3;
```

### Insert before vanilla line 1411

Moon Edition line 1417.

```cpp
	else if (dimIndex == 2) dimIndex = 3;
```

### Insert before vanilla line 901

Moon Edition line 906.

```cpp
			}
```

### Insert before vanilla line 898

Moon Edition lines 901–902.

```cpp
			//Don't do portal forcer when returning from/going to moon
			if(lastDimension != 2 && entity->dimension != 2) {
```

### Replace vanilla line 856

**Review locally.** Moon Edition line 859 (replaces existing code).

### Replace vanilla line 836

**Review locally.** Moon Edition line 839 (replaces existing code).

### Replace vanilla line 810

**Review locally.** Moon Edition lines 810–813 (replaces existing code).

<a id="source-120"></a>
## `Minecraft.Client/PlayerList.h`

### Replace vanilla line 55

**Review locally.** Moon Edition line 55 (replaces existing code).

<a id="source-121"></a>
## `Minecraft.Client/PlayerRenderer.cpp`

### Insert before vanilla line 568

**Review locally.** Moon Edition lines 636–673 (contains a line also found in vanilla).

### Insert before vanilla line 281

**Review locally.** Moon Edition lines 329–348 (contains a line also found in vanilla).

### Insert before vanilla line 214

**Review locally.** Moon Edition lines 226–261 (contains a line also found in vanilla).

### Insert before vanilla line 59

**Review locally.** Moon Edition lines 67–70 (contains a line also found in vanilla).

### Insert before vanilla line 39

Moon Edition lines 44–46.

```cpp
	oxygenSetup = new OxygenSetupModel();
	frequencyModule = new FrequencyModuleModel();
	frequencyModRot = 0.0f;
```

### Insert before vanilla line 32

Moon Edition lines 34–36.

```cpp
ResourceLocation PlayerRenderer::OXYGEN_SETUP_LOCATION = ResourceLocation(TN_MOB_OXYGEN_SETUP);
ResourceLocation PlayerRenderer::OXYGEN_SETUP_REGULATOR_LOCATION = ResourceLocation(TN_MOB_OXYGEN_REGULATOR_SETUP);
ResourceLocation PlayerRenderer::FREQUENCY_MODULE_LOCATION = ResourceLocation(TN_MOB_FREQUENCY_MODULE);
```

### Insert before vanilla line 6

Moon Edition lines 6–7.

```cpp
#include "OxygenSetupModel.h"
#include "FrequencyModuleModel.h"
```

<a id="source-122"></a>
## `Minecraft.Client/PlayerRenderer.h`

### Insert before vanilla line 34

Moon Edition line 42.

```cpp
	virtual void renderSpaceSetup(shared_ptr<LivingEntity> entity, float time, float r, float bob, float yRot, float xRot, float scale, float a);
```

### Insert before vanilla line 22

Moon Edition lines 27–29.

```cpp
	OxygenSetupModel* oxygenSetup;
	FrequencyModuleModel* frequencyModule;
	float frequencyModRot;
```

### Insert before vanilla line 14

Moon Edition lines 16–18.

```cpp
	static ResourceLocation OXYGEN_SETUP_LOCATION;
	static ResourceLocation OXYGEN_SETUP_REGULATOR_LOCATION;
	static ResourceLocation FREQUENCY_MODULE_LOCATION;
```

### Insert before vanilla line 6

Moon Edition lines 6–7.

```cpp
class OxygenSetupModel;
class FrequencyModuleModel;
```

<a id="source-123"></a>
## `Minecraft.Client/PreStitchedTextureMap.cpp`

### Insert before vanilla line 992

Moon Edition lines 1037–1079.

```cpp

		ADD_ICON(20,	0,	L"moonTurf");
		ADD_ICON(20,	1,	L"moonDirt");
		ADD_ICON(20,	2,	L"moonStone");
		ADD_ICON(20,	3,	L"cheeseOre");
		ADD_ICON(20,	4,	L"sapphireOre");
		ADD_ICON(20,	5,	L"moonQuartzOre");
		ADD_ICON(20,	6,	L"titaniumOre");
		ADD_ICON(20,	7,	L"copperOre");
		ADD_ICON(20,	8,	L"tinOre");
		ADD_ICON(20,	9,	L"aluminiumOre");
		ADD_ICON(20,	10,	L"siliconOre");
		ADD_ICON(20,	11,	L"moonCobblestone");
		ADD_ICON(20,	12,	L"titaniumBlock");
		ADD_ICON(20,	13,	L"moonDungeonBricks");
		ADD_ICON(20,	14,	L"moonDungeonMossyBricks");
		ADD_ICON(20,	15,	L"moonDungeonCrackedBricks");

		ADD_ICON(21,	0,	L"glowstoneTorch");
		ADD_ICON(21,	1,	L"deadTorch");
		ADD_ICON(21,	2,	L"cheese_block_top");
		ADD_ICON(21,	3,	L"cheese_block_side");
		ADD_ICON(21,	4,	L"spaceWorkbench_top");
		ADD_ICON(21,	5,	L"spaceWorkbench_side");
		ADD_ICON(21,	6,	L"spaceWorkbench_front");
		ADD_ICON(21,	7,	L"spaceWorkbench_bottom");
		ADD_ICON(21,	8,	L"copperBlock");
		ADD_ICON(21,	9,	L"tinBlock");
		ADD_ICON(21,	10,	L"aluminiumBlock");
		ADD_ICON(21,	11,	L"siliconBlock");
		ADD_ICON(21,	12,	L"sapphireBlock");
		ADD_ICON(21,	13,	L"quartzBookshelf");
		ADD_ICON(21,	14,	L"greenWeb");
		ADD_ICON(21,	15,	L"door_quartz_upper");

		ADD_ICON(22,	0,	L"oil");
		ADD_ICON_SIZE(22,1,L"oil_flow",2,2);
		ADD_ICON(22, 15, L"door_quartz_lower");
		ADD_ICON(22,	3,	L"moonGravel");
		ADD_ICON(22,	4,	L"oxygenator_top");
		ADD_ICON(22,	5,	L"oxygenator_side");
		ADD_ICON(22,	6,	L"oxygenator_front");
		ADD_ICON(22,	7,	L"oxygenator_bottom");
```

### Insert before vanilla line 590

Moon Edition lines 607–634.

```cpp

		ADD_ICON(16, 0, L"buggy")
		ADD_ICON(16, 1, L"buggyBlueprint")
		ADD_ICON(16, 2, L"buggySeat")
		ADD_ICON(16, 3, L"buggyWheel")
		ADD_ICON(16, 4, L"dehydratedApple")
		ADD_ICON(16, 5, L"dehydratedCarrot")
		ADD_ICON(16, 6, L"dehydratedMelon")
		ADD_ICON(16, 7, L"dehydratedPotato")
		ADD_ICON(16, 8, L"cannedBeef")
		ADD_ICON(16, 9, L"buggyStorage")
		ADD_ICON(16, 10, L"sapphireHelmet")
		ADD_ICON(16, 11, L"sapphireChestplate")
		ADD_ICON(16, 12, L"sapphireLeggings")
		ADD_ICON(16, 13, L"sapphireBoots")
		ADD_ICON(16, 14, L"sapphireSword")
		ADD_ICON(16, 15, L"sapphireShovel")

		ADD_ICON(17, 0, L"sapphirePickaxe")
		ADD_ICON(17, 1, L"sapphireHatchet")
		ADD_ICON(17, 2, L"sapphireHoe")
		ADD_ICON(17, 3, L"oxygenFan")
		ADD_ICON(17, 4, L"oxygenVent")
		ADD_ICON(17, 5, L"oxygenConcentrator")
		ADD_ICON(17, 6, L"greenString")
		ADD_ICON(17, 7,	L"rocket_cake_item")
		ADD_ICON(17, 8,	L"regulatorBlueprint")
		ADD_ICON(17, 9,	L"regulator")
```

### Replace vanilla lines 566–567

**Review locally.** Moon Edition lines 583–584 (replaces existing code).

### Insert before vanilla line 561

Moon Edition lines 561–577.

```cpp
		ADD_ICON(13, 0, L"basicWafer")
		ADD_ICON(13, 1, L"advancedWafer")
		ADD_ICON(13, 2, L"titaniumSword")
		ADD_ICON(13, 3, L"titaniumShovel")
		ADD_ICON(13, 4, L"titaniumPickaxe")
		ADD_ICON(13, 5, L"titaniumHatchet")
		ADD_ICON(13, 6, L"titaniumHoe")
		ADD_ICON(13, 7, L"frequencyModule")
		ADD_ICON(13, 8, L"oxygenMask")
		ADD_ICON(13, 9, L"oxygenGear")
		ADD_ICON(13, 10, L"oxygenTank")
		ADD_ICON(13, 11, L"compressedSteel")
		ADD_ICON(13, 12, L"compressedAluminium")
		ADD_ICON(13, 13, L"compressedHeavyDuty")
		ADD_ICON(13, 14, L"rocketFins")
		ADD_ICON(13, 15, L"rocketEngine")

```

### Replace vanilla line 552

**Review locally.** Moon Edition line 552 (replaces existing code).

### Replace vanilla lines 545–550

**Review locally.** Moon Edition lines 545–550 (replaces existing code).

### Replace vanilla lines 528–533

**Review locally.** Moon Edition lines 528–533 (replaces existing code).

### Replace vanilla line 520

**Review locally.** Moon Edition line 520 (replaces existing code).

### Replace vanilla line 516

**Review locally.** Moon Edition line 516 (replaces existing code).

### Replace vanilla lines 511–512

**Review locally.** Moon Edition lines 511–512 (replaces existing code).

### Replace vanilla line 494

**Review locally.** Moon Edition line 494 (replaces existing code).

### Replace vanilla line 337

**Review locally.** Moon Edition line 337 (replaces existing code, contains a line also found in vanilla).

<a id="source-124"></a>
## `Minecraft.Client/PS3/PS3_Minecraft.cpp`

### Insert before vanilla line 69

Moon Edition line 70.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 68

Moon Edition line 68.

```cpp
#include "..\..\Minecraft.World\SpaceRecipes.h"
```

<a id="source-125"></a>
## `Minecraft.Client/PS3/Xbox_Minecraft.cpp`

### Insert before vanilla line 18

Moon Edition line 18.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

<a id="source-126"></a>
## `Minecraft.Client/PSVita/PSVita_Minecraft.cpp`

### Insert before vanilla line 29

Moon Edition line 30.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 28

Moon Edition line 28.

```cpp
#include "..\..\Minecraft.World\SpaceRecipes.h"
```

<a id="source-127"></a>
## `Minecraft.Client/ServerLevel.cpp`

### Replace vanilla line 1549

**Review locally.** Moon Edition line 1556 (replaces existing code).

### Insert before vanilla line 421

Moon Edition lines 424–427.

```cpp
	}
	else if( dimension->id == 2 )
	{
		iLev = 3;
```

### Insert before vanilla line 190

Moon Edition lines 191–192.

```cpp
	EnterCriticalSection(&m_updateCS[3]);
	LeaveCriticalSection(&m_updateCS[3]);
```

### Insert before vanilla line 63

Moon Edition line 63.

```cpp
	InitializeCriticalSection(&m_updateCS[3]);
```

### Replace vanilla line 59

**Review locally.** Moon Edition line 59 (replaces existing code).

### Replace vanilla lines 47–55

**Review locally.** Moon Edition lines 47–55 (replaces existing code).

### Replace vanilla line 45

**Review locally.** Moon Edition line 45 (replaces existing code).

<a id="source-128"></a>
## `Minecraft.Client/ServerLevel.h`

### Replace vanilla line 179

**Review locally.** Moon Edition line 179 (replaces existing code).

### Replace vanilla lines 168–176

**Review locally.** Moon Edition lines 168–176 (replaces existing code).

<a id="source-129"></a>
## `Minecraft.Client/ServerLevelListener.cpp`

### Insert before vanilla line 83

Moon Edition lines 83–97.

```cpp
void ServerLevelListener::playRocketSound(double x, double y, double z, int rocketId, float fClipSoundDist)
{
	server->getPlayers()->broadcast(x, y, z, 16, level->dimension->id, std::make_shared<LevelRocketSoundPacket>(x, y, z, rocketId));
}

void ServerLevelListener::moveRocketSound(double x, double y, double z, int rocketId)
{
	server->getPlayers()->broadcast(x, y, z, 16, level->dimension->id, std::make_shared<LevelRocketSoundMovePacket>(x, y, z, rocketId));
}

void ServerLevelListener::removeRocketSound(double x, double y, double z, int rocketId)
{
	server->getPlayers()->broadcastAll(std::make_shared<LevelRocketSoundRemovePacket>(rocketId));
}

```

<a id="source-130"></a>
## `Minecraft.Client/ServerLevelListener.h`

### Insert before vanilla line 26

Moon Edition lines 26–28.

```cpp
	virtual void playRocketSound(double x, double y, double z, int rocketId, float fClipSoundDist);
    virtual void moveRocketSound(double x, double y, double z, int rocketId);
    virtual void removeRocketSound(double x, double y, double z, int rocketId);
```

<a id="source-131"></a>
## `Minecraft.Client/ServerPlayer.cpp`

### Insert before vanilla line 1131

**Review locally.** Moon Edition lines 1252–1269 (contains a line also found in vanilla).

### Insert before vanilla line 890

**Review locally.** Moon Edition lines 992–1010 (contains a line also found in vanilla).

### Insert before vanilla line 784

**Review locally.** Moon Edition lines 881–885 (contains a line also found in vanilla).

### Insert before vanilla line 264

**Review locally.** Moon Edition lines 305–360 (contains a line also found in vanilla).

### Insert before vanilla line 216

**Review locally.** Moon Edition lines 236–256 (contains a line also found in vanilla).

### Insert before vanilla line 215

**Review locally.** Moon Edition lines 225–234 (contains a line also found in vanilla).

### Insert before vanilla line 195

**Review locally.** Moon Edition lines 195–204 (contains a line also found in vanilla).

<a id="source-132"></a>
## `Minecraft.Client/ServerPlayer.h`

### Insert before vanilla line 173

**Review locally.** Moon Edition lines 176–187 (contains a line also found in vanilla).

### Insert before vanilla line 112

Moon Edition line 114.

```cpp
	virtual bool openOxygenator(shared_ptr<OxygenatorTileEntity> oxygenator); 
```

### Insert before vanilla line 100

Moon Edition line 101.

```cpp
	virtual bool startSpaceCrafting(int x, int y, int z);				
```

### Insert before vanilla line 17

Moon Edition line 17.

```cpp
class OxygenatorTileEntity;
```

<a id="source-133"></a>
## `Minecraft.Client/SkeletonRenderer.cpp`

### Insert before vanilla line 35

**Review locally.** Moon Edition lines 49–71 (contains a line also found in vanilla).

### Insert before vanilla line 28

Moon Edition lines 38–41.

```cpp
	if (entity->instanceof(eTYPE_EVOLVEDSKELETON)) {
        return &EVOLVED_SKELETON_LOCATION;
    }

```

### Replace vanilla line 15

**Review locally.** Moon Edition lines 20–25 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 11

Moon Edition line 15.

```cpp
	oxygenSetup = NULL;
```

### Insert before vanilla line 8

Moon Edition line 11.

```cpp
ResourceLocation SkeletonRenderer::OXYGEN_SETUP_LOCATION = ResourceLocation(TN_MOB_OXYGEN_SETUP);
```

### Insert before vanilla line 7

Moon Edition line 9.

```cpp
ResourceLocation SkeletonRenderer::EVOLVED_SKELETON_LOCATION = ResourceLocation(TN_MOB_EVOLVED_SKELETON);
```

### Insert before vanilla line 5

**Review locally.** Moon Edition lines 5–6 (contains a line also found in vanilla).

<a id="source-134"></a>
## `Minecraft.Client/SkeletonRenderer.h`

### Insert before vanilla line 17

Moon Edition line 23.

```cpp
	virtual void renderSpaceSetup(shared_ptr<LivingEntity> entity, float time, float r, float bob, float yRot, float xRot, float scale, float a);
```

### Insert before vanilla line 9

Moon Edition lines 12–14.

```cpp
	 static ResourceLocation OXYGEN_SETUP_LOCATION;

    OxygenSetupModel* oxygenSetup;
```

### Insert before vanilla line 8

Moon Edition line 10.

```cpp
	static ResourceLocation EVOLVED_SKELETON_LOCATION;
```

### Insert before vanilla line 4

Moon Edition lines 4–5.

```cpp
class OxygenSetupModel;

```

<a id="source-135"></a>
## `Minecraft.Client/SpiderRenderer.cpp`

### Insert before vanilla line 61

**Review locally.** Moon Edition lines 81–138 (contains a line also found in vanilla).

### Insert before vanilla line 60

**Review locally.** Moon Edition lines 76–79 (contains a line also found in vanilla).

### Insert before vanilla line 27

Moon Edition line 42.

```cpp
	}
```

### Insert before vanilla line 26

**Review locally.** Moon Edition lines 37–40 (contains a line also found in vanilla).

### Insert before vanilla line 12

Moon Edition lines 21–22.

```cpp

	oxygenSetup = NULL;
```

### Insert before vanilla line 8

Moon Edition lines 15–16.

```cpp
ResourceLocation SpiderRenderer::EVOLVED_SPIDER_EYES_LOCATION = ResourceLocation(TN_MOB_EVOLVED_SPIDER_EYES);
ResourceLocation SpiderRenderer::OXYGEN_SETUP_LOCATION = ResourceLocation(TN_MOB_OXYGEN_SETUP);
```

### Insert before vanilla line 7

Moon Edition line 13.

```cpp
ResourceLocation SpiderRenderer::EVOLVED_SPIDER_LOCATION = ResourceLocation(TN_MOB_EVOLVED_SPIDER);
```

### Insert before vanilla line 5

**Review locally.** Moon Edition lines 5–10 (contains a line also found in vanilla).

<a id="source-136"></a>
## `Minecraft.Client/SpiderRenderer.h`

### Insert before vanilla line 17

Moon Edition line 25.

```cpp
	virtual void renderSpaceSetup(shared_ptr<LivingEntity> entity, float time, float r, float bob, float yRot, float xRot, float scale, float a);
```

### Insert before vanilla line 14

**Review locally.** Moon Edition line 21 (contains a line also found in vanilla).

### Insert before vanilla line 9

Moon Edition lines 11–15.

```cpp
	static ResourceLocation EVOLVED_SPIDER_LOCATION;
	static ResourceLocation EVOLVED_SPIDER_EYES_LOCATION;
	static ResourceLocation OXYGEN_SETUP_LOCATION;

	OxygenSetupModel* oxygenSetup;
```

### Insert before vanilla line 4

Moon Edition lines 4–5.

```cpp
class OxygenSetupModel;

```

<a id="source-137"></a>
## `Minecraft.Client/StatsCounter.cpp`

### Insert before vanilla line 71

**Review locally.** Moon Edition line 72 (contains a line also found in vanilla).

### Insert before vanilla line 70

**Review locally.** Moon Edition line 70 (contains a line also found in vanilla).

<a id="source-138"></a>
## `Minecraft.Client/stdafx.h`

### Insert before vanilla line 350

**Review locally.** Moon Edition line 353 (contains a line also found in vanilla).

### Replace vanilla line 343

**Review locally.** Moon Edition lines 345–346 (replaces existing code).

### Insert before vanilla line 317

Moon Edition line 318.

```cpp
#include "Common\XUI\XUI_Scene_SpaceCraftingPanel.h"
```

### Replace vanilla line 232

**Review locally.** Moon Edition line 233 (replaces existing code).

### Insert before vanilla line 104

**Review locally.** Moon Edition line 104 (contains a line also found in vanilla).

<a id="source-139"></a>
## `Minecraft.Client/Textures.cpp`

### Replace vanilla lines 437–441

**Review locally.** Moon Edition line 456 (replaces existing code).

### Insert before vanilla line 113

Moon Edition lines 130–131.

```cpp
	L"terrain/earth_phases",
	L"terrain/earth",
```

### Insert before vanilla line 104

Moon Edition lines 118–120.

```cpp
	L"mob/villager/alien_villager",
	L"mob/villager/alien_villager_smith",
	L"mob/villager/alien_villager_tinkerer",
```

### Insert before vanilla line 88

Moon Edition line 101.

```cpp
	L"item/treasurechest",
```

### Insert before vanilla line 78

Moon Edition lines 88–90.

```cpp
	L"mob/oxygen_setup",
	L"mob/oxygen_setup_regulator",
	L"mob/frequency_module",
```

### Insert before vanilla line 67

Moon Edition line 76.

```cpp
	L"mob/evolved_spider",
```

### Insert before vanilla line 65

Moon Edition line 73.

```cpp
	L"mob/evolved_skeleton",
```

### Insert before vanilla line 63

Moon Edition line 70.

```cpp
	L"mob/evolved_zombie",
```

### Insert before vanilla line 50

Moon Edition line 56.

```cpp
	L"mob/evolved_spider_eyes",
```

### Insert before vanilla line 46

Moon Edition line 51.

```cpp
	L"misc/oil",
```

### Insert before vanilla line 43

Moon Edition lines 43–47.

```cpp
	L"mob/rocket",
	L"mob/rocket_fuel",
	L"mob/rocket_cake",
	L"mob/rocket_cake_fuel",
	L"mob/buggy",
```

<a id="source-140"></a>
## `Minecraft.Client/Textures.h`

### Insert before vanilla line 104

Moon Edition lines 121–122.

```cpp
	TN_TERRAIN_EARTH_PHASES,
	TN_TERRAIN_EARTH,
```

### Insert before vanilla line 95

Moon Edition lines 109–111.

```cpp
	TN_MOB_ALIEN_VILLAGER,
	TN_MOB_ALIEN_VILLAGER_SMITH,
	TN_MOB_ALIEN_VILLAGER_TINKERER,
```

### Insert before vanilla line 79

Moon Edition line 92.

```cpp
	TN_TILE_TREASURE_CHEST,
```

### Insert before vanilla line 69

Moon Edition lines 79–81.

```cpp
	TN_MOB_OXYGEN_SETUP,
	TN_MOB_OXYGEN_REGULATOR_SETUP,
	TN_MOB_FREQUENCY_MODULE,
```

### Insert before vanilla line 58

Moon Edition line 67.

```cpp
	TN_MOB_EVOLVED_SPIDER,
```

### Insert before vanilla line 56

Moon Edition line 64.

```cpp
	TN_MOB_EVOLVED_SKELETON,
```

### Insert before vanilla line 54

Moon Edition line 61.

```cpp
	TN_MOB_EVOLVED_ZOMBIE,
```

### Insert before vanilla line 41

Moon Edition line 47.

```cpp
	TN_MOB_EVOLVED_SPIDER_EYES,
```

### Insert before vanilla line 37

Moon Edition line 42.

```cpp
	TN_MISC_OIL,
```

### Insert before vanilla line 34

Moon Edition lines 34–38.

```cpp
	TN_ITEM_ROCKET,
	TN_ITEM_ROCKET_FUEL,
	TN_ITEM_ROCKET_CAKE,
	TN_ITEM_ROCKET_CAKE_FUEL,
	TN_MOB_BUGGY,
```

<a id="source-141"></a>
## `Minecraft.Client/TileRenderer.cpp`

### Replace vanilla line 5243

**Review locally.** Moon Edition line 5245 (replaces existing code).

### Insert before vanilla line 15

**Review locally.** Moon Edition lines 15–16 (contains a line also found in vanilla).

<a id="source-142"></a>
## `Minecraft.Client/TrackedEntity.cpp`

### Insert before vanilla line 682

Moon Edition lines 682–689.

```cpp
	else if (e->instanceof(eTYPE_ROCKET))
	{
		return shared_ptr<AddEntityPacket>( new AddEntityPacket(e, AddEntityPacket::ROCKET, yRotp, xRotp, xp, yp, zp) );
	}
	else if (e->instanceof(eTYPE_BUGGY))
	{
		return shared_ptr<AddEntityPacket>( new AddEntityPacket(e, AddEntityPacket::BUGGY, yRotp, xRotp, xp, yp, zp) );
	}
```

<a id="source-143"></a>
## `Minecraft.Client/User.cpp`

### Insert before vanilla line 28

Moon Edition line 30.

```cpp
	allowedTiles.push_back(Tile::moonGravel);
```

### Insert before vanilla line 13

Moon Edition line 14.

```cpp
	allowedTiles.push_back(Tile::moonDirt);
```

### Insert before vanilla line 10

Moon Edition line 10.

```cpp
	allowedTiles.push_back(Tile::moonStone);
```

<a id="source-144"></a>
## `Minecraft.Client/Windows64/Windows64_App.cpp`

### Delete vanilla lines 57–124

### Insert before vanilla line 29

**Review locally.** Moon Edition lines 30–38 (contains a line also found in vanilla).

### Insert before vanilla line 2

**Review locally.** Moon Edition line 2 (contains a line also found in vanilla).

<a id="source-145"></a>
## `Minecraft.Client/Windows64/Windows64_App.h`

### Replace vanilla lines 30–33

**Review locally.** Moon Edition line 30 (replaces existing code, contains a line also found in vanilla).

<a id="source-146"></a>
## `Minecraft.Client/Windows64/Windows64_Minecraft.cpp`

### Replace vanilla lines 1181–1183

**Review locally.** Moon Edition lines 1297–1300 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 1151

Moon Edition lines 1255–1266.

```cpp
		isF11Pressed = (GetAsyncKeyState(VK_F11) & 0x8000) != 0;

		if(isF11Pressed && !wasF11Pressed && GetFocus())
		{
			ToggleFullscreen();
		}
		else if(isF11Pressed && !wasF11Pressed && GetFocus())
		{
			ToggleFullscreen();
		}

		wasF11Pressed = isF11Pressed;
```

### Insert before vanilla line 961

Moon Edition line 1064.

```cpp
		}
```

### Insert before vanilla line 960

Moon Edition lines 1061–1062.

```cpp
		if (GetFocus())
		{
```

### Insert before vanilla line 668

Moon Edition lines 764–768.

```cpp
	}

	if(launchArgs.fullscreen)
	{
		ToggleFullscreen();
```

### Delete vanilla line 651

### Insert before vanilla line 649

Moon Edition line 745.

```cpp
			g_bResolutionSetByCMD = TRUE;
```

### Replace vanilla line 644

**Review locally.** Moon Edition line 740 (replaces existing code).

### Insert before vanilla line 643

Moon Edition line 738.

```cpp
			g_bResolutionSetByCMD = TRUE;
```

### Replace vanilla line 638

**Review locally.** Moon Edition line 733 (replaces existing code).

### Insert before vanilla line 637

Moon Edition line 731.

```cpp
			g_bResolutionSetByCMD = TRUE;
```

### Replace vanilla line 632

**Review locally.** Moon Edition line 726 (replaces existing code).

### Insert before vanilla line 631

Moon Edition line 724.

```cpp
			g_bResolutionSetByCMD = TRUE;
```

### Replace vanilla line 626

**Review locally.** Moon Edition line 719 (replaces existing code).

### Insert before vanilla line 625

Moon Edition line 717.

```cpp
			g_bResolutionSetByCMD = TRUE;
```

### Replace vanilla line 620

**Review locally.** Moon Edition line 712 (replaces existing code).

### Insert before vanilla line 619

Moon Edition line 710.

```cpp
			g_bResolutionSetByCMD = TRUE;
```

### Replace vanilla line 614

**Review locally.** Moon Edition line 705 (replaces existing code).

### Replace vanilla line 612

**Review locally.** Moon Edition lines 701–703 (replaces existing code).

### Delete vanilla lines 602–603

### Insert before vanilla line 590

**Review locally.** Moon Edition lines 648–680 (contains a line also found in vanilla).

### Insert before vanilla line 549

Moon Edition line 606.

```cpp
	ZeroMemory(&descDSView, sizeof(descDSView));
```

### Replace vanilla line 481

**Review locally.** Moon Edition line 538 (replaces existing code).

### Replace vanilla lines 470–473

**Review locally.** Moon Edition lines 513–530 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 409

**Review locally.** Moon Edition line 452 (replaces existing code).

### Replace vanilla lines 335–338

**Review locally.** Moon Edition lines 354–381 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla lines 316–317

### Insert before vanilla line 82

Moon Edition lines 75–102.

```cpp

static Windows64LaunchArgs ParseLaunchArgs()
{
	Windows64LaunchArgs args = {};
	args.resolution = 0;

	int argc = 0;
	LPWSTR* argv = CommandLineToArgvW(GetCommandLineW(), &argc);
	if (argv == nullptr)
		return args;

	if (argc > 1 && lstrlenW(argv[1]) == 1)
	{
		if (argv[1][0] >= L'1' && argv[1][0] <= L'6')
			args.resolution = argv[1][0] - L'0';
	}

	for (int i = 1; i < argc; ++i)
	{
		if (_wcsicmp(argv[i], L"-fullscreen") == 0)
		{
			args.fullscreen = true;
		}
	}

	LocalFree(argv);
	return args;
}
```

### Insert before vanilla line 79

Moon Edition line 71.

```cpp
BOOL g_bResolutionSetByCMD = FALSE;
```

### Insert before vanilla line 78

Moon Edition line 69.

```cpp
BOOL g_isFullscreen = FALSE;
```

### Replace vanilla lines 72–76

**Review locally.** Moon Edition lines 62–67 (replaces existing code, contains a line also found in vanilla).

### Delete vanilla line 69

### Delete vanilla lines 61–67

### Delete vanilla lines 47–49

### Insert before vanilla line 45

Moon Edition lines 44–45.

```cpp
WINDOWPLACEMENT g_wpPrev = { sizeof(g_wpPrev) };

```

### Delete vanilla lines 27–30

### Insert before vanilla line 14

Moon Edition line 16.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 13

Moon Edition line 14.

```cpp
#include "..\..\Minecraft.World\SpaceRecipes.h"
```

### Insert before vanilla line 7

Moon Edition line 7.

```cpp
#include <shellapi.h>
```

<a id="source-147"></a>
## `Minecraft.Client/Windows64/Windows64_Minecraft.h`

### Insert after vanilla line 4

**Review locally.** Moon Edition lines 12–23 (contains a line also found in vanilla).

### Insert before vanilla line 3

**Review locally.** Moon Edition lines 3–9 (contains a line also found in vanilla).

<a id="source-148"></a>
## `Minecraft.Client/Windows64Media/strings.h`

### Replace vanilla lines 2141–2237

**Review locally.** Moon Edition lines 2141–2405 (replaces existing code, exceeds 80 lines).

### Replace vanilla line 4

**Review locally.** Moon Edition line 4 (replaces existing code).

<a id="source-149"></a>
## `Minecraft.Client/Xbox/4JLibs/inc/4J_Input.h`

### Replace vanilla lines 101–102

**Review locally.** Moon Edition lines 103–110 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 68

**Review locally.** Moon Edition lines 69–70 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 2

Moon Edition line 2.

```cpp
#include "4J_Storage.h"
```

<a id="source-150"></a>
## `Minecraft.Client/Xbox/4JLibs/inc/4J_Storage.h`

### Insert before vanilla line 4

Moon Edition line 4.

```cpp
#include <xtms.h>
```

<a id="source-151"></a>
## `Minecraft.Client/Xbox/Audio/SoundEngine.cpp`

### Insert after vanilla line 1078

**Review locally.** Moon Edition lines 1298–1303 (contains a line also found in vanilla).

### Insert before vanilla line 1064

**Review locally.** Moon Edition lines 1267–1282 (contains a line also found in vanilla).

### Replace vanilla line 1044

**Review locally.** Moon Edition line 1247 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 833

**Review locally.** Moon Edition lines 1031–1035 (contains a line also found in vanilla).

### Insert before vanilla line 824

Moon Edition lines 1018–1021.

```cpp
					else if(pMinecraft->localplayers[i]->dimension==LevelData::DIMENSION_MOON)
					{
						playerOnMoon=true;
					}
```

### Insert before vanilla line 811

Moon Edition line 1004.

```cpp
			bool playerOnMoon=false;
```

### Replace vanilla line 777

**Review locally.** Moon Edition line 970 (replaces existing code).

### Insert before vanilla line 775

**Review locally.** Moon Edition lines 892–967 (contains a line also found in vanilla).

### Delete vanilla line 724

### Delete vanilla line 718

### Replace vanilla line 714

**Review locally.** Moon Edition lines 828–833 (replaces existing code).

### Replace vanilla line 692

**Review locally.** Moon Edition lines 803–806 (replaces existing code).

### Insert before vanilla line 686

Moon Edition lines 793–796.

```cpp
				else if (pMinecraft->localplayers[i]->dimension == LevelData::DIMENSION_MOON)
				{
					playerOnMoon = true;
				}
```

### Insert before vanilla line 673

Moon Edition line 779.

```cpp
		bool playerOnMoon=false;
```

### Insert before vanilla line 656

Moon Edition line 761.

```cpp
	SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 653

Moon Edition line 757.

```cpp
	//m_MusicInfo.rocketId = -1;
```

### Delete vanilla line 642

### Insert before vanilla line 631

Moon Edition line 735.

```cpp
	//info->rocketId = -1;
```

### Insert before vanilla line 553

Moon Edition line 656.

```cpp
	//info->rocketId = -1;
```

### Replace vanilla line 545

**Review locally.** Moon Edition line 648 (replaces existing code).

### Replace vanilla line 519

**Review locally.** Moon Edition lines 615–622 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 504

**Review locally.** Moon Edition line 600 (replaces existing code).

### Replace vanilla line 477

**Review locally.** Moon Edition lines 571–573 (replaces existing code).

### Replace vanilla line 465

**Review locally.** Moon Edition line 559 (replaces existing code).

### Insert before vanilla line 463

Moon Edition line 556.

```cpp
	bool bSoundbank3 =(iSound>=eSoundType_MOB_ROCKET_RUMBLE);
```

### Replace vanilla line 433

**Review locally.** Moon Edition line 526 (replaces existing code).

### Insert before vanilla line 432

Moon Edition lines 521–524.

```cpp
			if(pNotification->waveBank.pWaveBank==pSoundEngine->m_pStreamedWaveBankMoon)
			{
				pSoundEngine->m_bStreamingWaveBank3Ready=true;
			}
```

### Replace vanilla line 392

**Review locally.** Moon Edition line 481 (replaces existing code).

### Insert before vanilla line 391

**Review locally.** Moon Edition lines 475–479 (contains a line also found in vanilla).

### Insert before vanilla line 305

**Review locally.** Moon Edition lines 363–388 (contains a line also found in vanilla).

### Insert before vanilla line 260

**Review locally.** Moon Edition lines 291–317 (contains a line also found in vanilla).

### Insert before vanilla line 209

**Review locally.** Moon Edition lines 215–239 (contains a line also found in vanilla).

### Insert before vanilla line 81

Moon Edition line 86.

```cpp
	m_bStreamingWaveBank3Ready=false;
```

### Insert before vanilla line 71

Moon Edition line 75.

```cpp
	SetIsPlayingMoonMusic(false);
```

### Insert before vanilla line 29

Moon Edition line 32.

```cpp
vector<SoundEngine::soundInfo *> SoundEngine::rocketSounds;
```

### Insert before vanilla line 25

Moon Edition line 27.

```cpp
IXACT3SoundBank	*SoundEngine::m_pSoundBank3 = NULL;
```

### Insert before vanilla line 23

Moon Edition line 24.

```cpp
IXACT3WaveBank	*SoundEngine::m_pStreamedWaveBankMoon = NULL;
```

### Insert before vanilla line 21

Moon Edition line 21.

```cpp
IXACT3WaveBank	*SoundEngine::m_pWaveBank3 = NULL;
```

<a id="source-152"></a>
## `Minecraft.Client/Xbox/Audio/SoundEngine.h`

### Insert before vanilla line 105

**Review locally.** Moon Edition lines 114–117 (contains a line also found in vanilla).

### Insert before vanilla line 83

Moon Edition line 91.

```cpp
	virtual void playRocketRumble(int rocketId, float x, float y, float z, float volume, float pitch);
```

### Insert before vanilla line 73

Moon Edition line 80.

```cpp
	bool m_bStreamingWaveBank3Ready;
```

### Insert before vanilla line 58

Moon Edition line 64.

```cpp
	static vector<soundInfo *>rocketSounds;
```

### Delete vanilla lines 43–55

### Insert before vanilla line 40

Moon Edition line 58.

```cpp
	static IXACT3SoundBank	*m_pSoundBank3;
```

### Insert before vanilla line 38

Moon Edition line 55.

```cpp
	static IXACT3WaveBank	*m_pStreamedWaveBankMoon;
```

### Insert before vanilla line 36

Moon Edition line 52.

```cpp
	static IXACT3WaveBank	*m_pWaveBank3;
```

### Insert before vanilla line 15

**Review locally.** Moon Edition lines 15–30 (contains a line also found in vanilla).

<a id="source-153"></a>
## `Minecraft.Client/Xbox/GameConfig/Minecraft.spa.h`

### Replace vanilla line 666

**Review locally.** Moon Edition line 679 (replaces existing code).

### Insert before vanilla line 447

Moon Edition lines 445–459.

```cpp
#define SPASTRING_ACH_21_HOWTO                      453
#define SPASTRING_ACH_21_NAME                       454
#define SPASTRING_ACH_21_DESC                       455
#define SPASTRING_ACH_22_HOWTO                      456
#define SPASTRING_ACH_22_NAME                       457
#define SPASTRING_ACH_22_DESC                       458
#define SPASTRING_ACH_23_HOWTO                      459
#define SPASTRING_ACH_23_NAME                       460
#define SPASTRING_ACH_23_DESC                       461
#define SPASTRING_ACH_24_HOWTO                      462
#define SPASTRING_ACH_24_NAME                       463
#define SPASTRING_ACH_24_DESC                       464
#define SPASTRING_ACH_25_HOWTO                      465
#define SPASTRING_ACH_25_NAME                       466
#define SPASTRING_ACH_25_DESC                       467
```

### Delete vanilla lines 150–152

### Insert before vanilla line 145

Moon Edition lines 141–145.

```cpp
#define ACHIEVEMENT_21                              22
#define ACHIEVEMENT_22                              23
#define ACHIEVEMENT_23                              24
#define ACHIEVEMENT_24                              25
#define ACHIEVEMENT_25                              26
```

### Delete vanilla lines 50–53

### Replace vanilla line 22

**Review locally.** Moon Edition line 22 (replaces existing code).

### Replace vanilla lines 11–12

**Review locally.** Moon Edition lines 11–12 (replaces existing code).

### Replace vanilla line 5

**Review locally.** Moon Edition line 5 (replaces existing code).

### Replace vanilla line 3

**Review locally.** Moon Edition line 3 (replaces existing code).

<a id="source-154"></a>
## `Minecraft.Client/Xbox/Network/PlatformNetworkManagerXbox.cpp`

### Replace vanilla line 1266

**Review locally.** Moon Edition line 1266 (replaces existing code).

### Replace vanilla line 1208

**Review locally.** Moon Edition line 1208 (replaces existing code).

<a id="source-155"></a>
## `Minecraft.Client/Xbox/Sentient/SentientManager.cpp`

### Replace vanilla line 23

**Review locally.** Moon Edition line 23 (replaces existing code).

<a id="source-156"></a>
## `Minecraft.Client/Xbox/Xbox_App.cpp`

### Insert before vanilla line 1898

**Review locally.** Moon Edition lines 1922–1923 (contains a line also found in vanilla).

### Insert before vanilla line 1891

**Review locally.** Moon Edition lines 1911–1914 (contains a line also found in vanilla).

### Insert before vanilla line 1888

Moon Edition line 1907.

```cpp
	case eUIScene_OxygenatorMenu:
```

### Insert before vanilla line 1881

Moon Edition line 1899.

```cpp
	case eUIScene_SpaceCrafting3x3Menu:
```

### Insert before vanilla line 1710

**Review locally.** Moon Edition lines 1726–1727 (contains a line also found in vanilla).

### Insert before vanilla line 1708

Moon Edition line 1723.

```cpp
		case eUIScene_OxygenatorMenu:
```

### Insert before vanilla line 1698

Moon Edition line 1712.

```cpp
		case eUIScene_SpaceCrafting3x3Menu:
```

### Insert before vanilla line 641

Moon Edition line 654.

```cpp
	CXuiSceneSpaceCraftingPanel::Unregister();
```

### Insert before vanilla line 626

Moon Edition line 638.

```cpp
	CXuiCtrlMinecraftHorse::Unregister();
```

### Insert before vanilla line 597

Moon Edition line 608.

```cpp
	CXuiSceneOxygenator::Unregister();
```

### Insert before vanilla line 521

**Review locally.** Moon Edition lines 530–531 (contains a line also found in vanilla).

### Insert before vanilla line 462

**Review locally.** Moon Edition lines 469–470 (contains a line also found in vanilla).

### Insert before vanilla line 432

**Review locally.** Moon Edition lines 437–438 (contains a line also found in vanilla).

### Insert before vanilla line 271

Moon Edition line 275.

```cpp
	L"xuiscene_oxygenator",
```

### Insert before vanilla line 227

Moon Edition line 230.

```cpp
	L"xuiscene_spacecraftingpanel_3x3",
```

### Insert before vanilla line 168

Moon Edition line 170.

```cpp
#include "..\Common\XUI\XUI_Scene_Oxygenator.h"
```

### Insert before vanilla line 69

Moon Edition line 70.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 54

Moon Edition line 54.

```cpp
#include "..\Common\XUI\XUI_Scene_Oxygenator.h"
```

<a id="source-157"></a>
## `Minecraft.Client/Xbox/Xbox_Minecraft.cpp`

### Replace vanilla lines 456–458

**Review locally.** Moon Edition lines 463–466 (replaces existing code).

### Insert before vanilla line 452

Moon Edition lines 454–458.

```cpp
	ProfileManager.RegisterAward(eAward_moonAchievement,		ACHIEVEMENT_21, eAwardType_Achievement);
	ProfileManager.RegisterAward(eAward_oxygenSetupAchievement,		ACHIEVEMENT_22, eAwardType_Achievement);
	ProfileManager.RegisterAward(eAward_moonCheeseAchievement,		ACHIEVEMENT_23, eAwardType_Achievement);
	ProfileManager.RegisterAward(eAward_moonBuggyAchievement,		ACHIEVEMENT_24, eAwardType_Achievement);
	ProfileManager.RegisterAward(eAward_moonSurvivalAchievement,		ACHIEVEMENT_25, eAwardType_Achievement);
```

### Replace vanilla line 421

**Review locally.** Moon Edition line 423 (replaces existing code).

### Insert before vanilla line 14

Moon Edition line 15.

```cpp
#include "..\..\Minecraft.World\SpaceRecipy.h"
```

### Insert before vanilla line 13

Moon Edition line 13.

```cpp
#include "..\..\Minecraft.World\SpaceRecipes.h"
```

<a id="source-158"></a>
## `Minecraft.Client/Xbox/Xbox_UIController.cpp`

### Replace vanilla line 331

**Review locally.** Moon Edition line 339 (replaces existing code).

### Replace vanilla line 325

**Review locally.** Moon Edition line 333 (replaces existing code).

### Replace vanilla line 319

**Review locally.** Moon Edition lines 319–327 (replaces existing code, contains a line also found in vanilla).

<a id="source-159"></a>
## `Minecraft.Client/XboxMedia/strings.h`

### Replace vanilla lines 1–2102

**Review locally.** Moon Edition lines 1–2356 (replaces existing code, contains a line also found in vanilla, exceeds 80 lines).

<a id="source-160"></a>
## `Minecraft.Client/ZombieRenderer.cpp`

### Insert before vanilla line 112

**Review locally.** Moon Edition lines 122–151 (contains a line also found in vanilla).

### Insert before vanilla line 65

Moon Edition lines 70–74.

```cpp
	if (entity->instanceof(eTYPE_EVOLVEDZOMBIE))
	{
		return &EVOLVED_ZOMBIE_LOCATION;
	}

```

### Insert before vanilla line 16

Moon Edition line 20.

```cpp
	oxygenSetup = NULL;
```

### Insert before vanilla line 10

Moon Edition line 13.

```cpp
ResourceLocation ZombieRenderer::OXYGEN_SETUP_LOCATION(TN_MOB_OXYGEN_SETUP);
```

### Insert before vanilla line 9

Moon Edition line 11.

```cpp
ResourceLocation ZombieRenderer::EVOLVED_ZOMBIE_LOCATION(TN_MOB_EVOLVED_ZOMBIE);
```

### Insert before vanilla line 6

**Review locally.** Moon Edition lines 6–7 (contains a line also found in vanilla).

<a id="source-161"></a>
## `Minecraft.Client/ZombieRenderer.h`

### Insert before vanilla line 45

Moon Edition line 50.

```cpp
	virtual void renderSpaceSetup(shared_ptr<LivingEntity> entity, float time, float r, float bob, float yRot, float xRot, float scale, float a);
```

### Insert before vanilla line 30

**Review locally.** Moon Edition line 34 (contains a line also found in vanilla).

### Insert before vanilla line 15

Moon Edition line 18.

```cpp
	OxygenSetupModel *oxygenSetup;
```

### Insert before vanilla line 13

Moon Edition line 15.

```cpp
	static ResourceLocation OXYGEN_SETUP_LOCATION;
```

### Insert before vanilla line 12

Moon Edition line 13.

```cpp
    static ResourceLocation EVOLVED_ZOMBIE_LOCATION;
```

### Insert before vanilla line 6

Moon Edition line 6.

```cpp
class OxygenSetupModel;
```

<a id="source-162"></a>
## `Minecraft.World/Achievements.cpp`

### Insert before vanilla line 116

Moon Edition lines 123–129.

```cpp

	//Moon achievements
	Achievements::moonAchievement			= (new Achievement(eAward_moonAchievement,		L"EnterTheMoon",		0, 0,	Item::rocket,	(Achievement *) buildSword))->postConstruct();
	Achievements::oxygenSetupAchievement			= (new Achievement(eAward_oxygenSetupAchievement,		L"RocketMan",		0, 0,	Item::frequencyModule,	(Achievement *) buildSword))->postConstruct();
	Achievements::moonCheeseAchievement			= (new Achievement(eAward_moonCheeseAchievement,		L"GoodCheddar",		0, 0,	Item::cheese,	(Achievement *) buildSword))->postConstruct();
	Achievements::moonBuggyAchievement			= (new Achievement(eAward_moonBuggyAchievement,		L"AlienTech",		0, 0,	Item::buggy,	(Achievement *) buildSword))->postConstruct();
	Achievements::moonSurvivalAchievement			= (new Achievement(eAward_moonSurvivalAchievement,		L"HoldYourBreath",		0, 0,	Item::oxygenTank,	(Achievement *) buildSword))->postConstruct();
```

### Insert before vanilla line 55

Moon Edition lines 55–61.

```cpp
//Moon achievements
Achievement *Achievements::moonAchievement = NULL;
Achievement *Achievements::oxygenSetupAchievement = NULL;
Achievement *Achievements::moonCheeseAchievement = NULL;
Achievement *Achievements::moonBuggyAchievement = NULL;
Achievement *Achievements::moonSurvivalAchievement = NULL;

```

<a id="source-163"></a>
## `Minecraft.World/Achievements.h`

### Insert before vanilla line 57

Moon Edition lines 57–63.

```cpp
	//Moon achievements
	static Achievement *moonAchievement;
	static Achievement *oxygenSetupAchievement;
	static Achievement *moonCheeseAchievement;
	static Achievement *moonBuggyAchievement;
	static Achievement *moonSurvivalAchievement;

```

<a id="source-164"></a>
## `Minecraft.World/AddEntityPacket.h`

### Insert before vanilla line 30

Moon Edition lines 30–31.

```cpp
	static const int ROCKET = 91;
	static const int BUGGY = 92;
```

<a id="source-165"></a>
## `Minecraft.World/ArmorItem.cpp`

### Insert before vanilla line 120

Moon Edition lines 124–131.

```cpp
	}
	else if (this == TITANIUM)
	{
		return Item::titaniumIngot_Id;
	}
	else if (this == SAPPHIRE)
	{
		return Item::sapphire_Id;
```

### Insert before vanilla line 71

Moon Edition lines 73–74.

```cpp
const _ArmorMaterial* _ArmorMaterial::TITANIUM = new _ArmorMaterial(50, _ArmorMaterial::titaniumArray, 15);
const _ArmorMaterial* _ArmorMaterial::SAPPHIRE = new _ArmorMaterial(18, _ArmorMaterial::sapphireArray, 25);
```

### Insert before vanilla line 66

Moon Edition lines 66–67.

```cpp
const int _ArmorMaterial::titaniumArray[] = { 3, 8, 6, 3 };
const int _ArmorMaterial::sapphireArray[] = { 2, 6, 5, 2 };
```

<a id="source-166"></a>
## `Minecraft.World/ArmorItem.h`

### Insert before vanilla line 44

Moon Edition lines 46–47.

```cpp
		static const ArmorMaterial *TITANIUM;
		static const ArmorMaterial *SAPPHIRE;
```

### Insert before vanilla line 38

Moon Edition lines 38–39.

```cpp
		static const int titaniumArray[];
		static const int sapphireArray[];
```

<a id="source-167"></a>
## `Minecraft.World/ArmorRecipes.cpp`

### Insert before vanilla line 111

Moon Edition lines 128–129.

```cpp
	case Item::titaniumBoots_Id:
	case Item::sapphireBoots_Id:
```

### Insert before vanilla line 103

Moon Edition lines 118–119.

```cpp
	case Item::titaniumLeggings_Id:
	case Item::sapphireLeggings_Id:
```

### Insert before vanilla line 95

Moon Edition lines 108–109.

```cpp
	case Item::titaniumChestplate_Id:
	case Item::sapphireChestplate_Id:
```

### Insert before vanilla line 87

Moon Edition lines 98–99.

```cpp
	case Item::titaniumHelmet_Id:
	case Item::sapphireHelmet_Id:
```

### Insert before vanilla line 75

Moon Edition lines 84–85.

```cpp
	ADD_OBJECT(map[4],Item::sapphireBoots);
	ADD_OBJECT(map[4],Item::titaniumBoots);
```

### Insert before vanilla line 69

Moon Edition lines 76–77.

```cpp
	ADD_OBJECT(map[3],Item::sapphireLeggings);
	ADD_OBJECT(map[3],Item::titaniumLeggings);
```

### Insert before vanilla line 63

Moon Edition lines 68–69.

```cpp
	ADD_OBJECT(map[2],Item::sapphireChestplate);
	ADD_OBJECT(map[2],Item::titaniumChestplate);
```

### Insert before vanilla line 57

Moon Edition lines 60–61.

```cpp
	ADD_OBJECT(map[1],Item::sapphireHelmet);
	ADD_OBJECT(map[1],Item::titaniumHelmet);
```

### Insert before vanilla line 51

Moon Edition lines 51–53.

```cpp
	ADD_OBJECT(map[0], Item::sapphire);
	ADD_OBJECT(map[0], Item::titaniumIngot);
	
```

<a id="source-168"></a>
## `Minecraft.World/Arrow.cpp`

### Insert before vanilla line 438

Moon Edition lines 439–443.

```cpp
	int* id = &(level->dimension->id);
	if (id != nullptr && *id == 2) {
		gravity = 0.00833333333f;
		inertia = 0.7f;
	}
```

### Insert before vanilla line 20

**Review locally.** Moon Edition line 20 (contains a line also found in vanilla).

<a id="source-169"></a>
## `Minecraft.World/Biome.cpp`

### Insert before vanilla line 81

Moon Edition line 82.

```cpp
	Biome::moon = (new MoonBiome(23))->setColor(0x2c4205)->setName(L"Moon")->setLeafColor(0xFA9418)->setTemperatureAndDownfall(2, 0)->setDepthAndScale(-0.05f,0.05f)->setLeafFoliageWaterSkyColor(eMinecraftColour_Grass_Desert, eMinecraftColour_Foliage_Desert, eMinecraftColour_Water_JungleHills, eMinecraftColour_Sky_JungleHills)->setNoRain();
```

### Insert before vanilla line 45

Moon Edition line 45.

```cpp
Biome* Biome::moon = NULL;
```

<a id="source-170"></a>
## `Minecraft.World/Biome.h`

### Replace vanilla line 50

**Review locally.** Moon Edition line 51 (replaces existing code).

### Insert before vanilla line 49

Moon Edition line 49.

```cpp
	static Biome *moon;
```

<a id="source-171"></a>
## `Minecraft.World/BiomeDecorator.cpp`

### Insert before vanilla line 327

**Review locally.** Moon Edition lines 386–397 (contains a line also found in vanilla).

### Insert before vanilla line 324

Moon Edition line 382.

```cpp
	decorateDepthSpan(2, siliconOreFeature, 0, Level::genDepth / 4);
```

### Insert before vanilla line 323

Moon Edition lines 378–380.

```cpp
	decorateDepthSpan(20, copperOreFeature, 0, Level::genDepth / 2);
	decorateDepthSpan(20, tinOreFeature, 0, Level::genDepth / 2);
	decorateDepthSpan(20, aluminiumOreFeature, 0, Level::genDepth / 2);
```

### Insert before vanilla line 285

**Review locally.** Moon Edition lines 330–339 (contains a line also found in vanilla).

### Replace vanilla line 106

**Review locally.** Moon Edition line 151 (replaces existing code).

### Insert before vanilla line 80

**Review locally.** Moon Edition lines 110–124 (contains a line also found in vanilla).

### Insert before vanilla line 55

Moon Edition line 84.

```cpp
	titaniumOreFeature = new OreFeature(Tile::titaniumOre_Id, 7, Tile::moonStone_Id);
```

### Insert before vanilla line 53

Moon Edition lines 80–81.

```cpp
	siliconOreFeature = new OreFeature(Tile::siliconOre_Id, 8);
	sapphireOreFeature = new OreFeature(Tile::sapphireOre_Id, 8, Tile::moonStone_Id);
```

### Insert before vanilla line 52

Moon Edition lines 75–78.

```cpp
	copperOreFeature = new OreFeature(Tile::copperOre_Id, 8);
	tinOreFeature = new OreFeature(Tile::tinOre_Id, 8);
	aluminiumOreFeature = new OreFeature(Tile::aluminiumOre_Id, 8);
	moonQuartzOreFeature = new OreFeature(Tile::moonQuartzOre_Id, 10, Tile::moonStone_Id);
```

### Insert before vanilla line 50

Moon Edition line 72.

```cpp
	moonGravelOreFeature = new OreFeature(Tile::moonGravel_Id, 32);
```

### Insert before vanilla line 49

Moon Edition lines 69–70.

```cpp
	moonDirtOreFeature = new OreFeature(Tile::moonDirt_Id, 32, Tile::moonStone_Id);
	cheeseOreFeature = new OreFeature(Tile::cheeseOre_Id, 8, Tile::moonDirt_Id);
```

### Insert before vanilla line 48

Moon Edition line 67.

```cpp
	moonGravelFeature = new SandFeature(6, Tile::moonGravel_Id);
```

### Insert before vanilla line 42

**Review locally.** Moon Edition lines 56–60 (contains a line also found in vanilla).

### Insert before vanilla line 41

**Review locally.** Moon Edition lines 41–54 (contains a line also found in vanilla).

<a id="source-172"></a>
## `Minecraft.World/BiomeDecorator.h`

### Insert before vanilla line 75

Moon Edition line 89.

```cpp
	void decorateMoonOres();
```

### Insert before vanilla line 70

Moon Edition line 83.

```cpp
	virtual void decorateMoon();
```

### Insert before vanilla line 50

Moon Edition lines 55–62.

```cpp

	Feature* moonQuartzOreFeature;
	Feature* sapphireOreFeature;
	Feature* titaniumOreFeature;
	Feature* copperOreFeature;
	Feature* tinOreFeature;
	Feature* aluminiumOreFeature;
	Feature* siliconOreFeature;
```

### Insert before vanilla line 36

Moon Edition line 40.

```cpp
	Feature *moonGravelOreFeature;
```

### Insert before vanilla line 35

Moon Edition lines 37–38.

```cpp
	Feature* moonDirtOreFeature;
	Feature* cheeseOreFeature;
```

### Insert before vanilla line 34

Moon Edition line 35.

```cpp
	Feature *moonGravelFeature;
```

### Insert before vanilla line 29

Moon Edition line 29.

```cpp
	void decorateMoon(Level* level, Random* random, int xo, int zo);
```

<a id="source-173"></a>
## `Minecraft.World/BlockRegionUpdatePacket.cpp`

### Replace vanilla line 45

**Review locally.** Moon Edition lines 45–50 (replaces existing code).

<a id="source-174"></a>
## `Minecraft.World/BookshelfTile.cpp`

### Replace vanilla line 12

**Review locally.** Moon Edition lines 16–18 (replaces existing code).

### Insert before vanilla line 10

Moon Edition lines 10–13.

```cpp
BookshelfTile::BookshelfTile(int id, Material* mat) : Tile(id, mat)
{
}

```

<a id="source-175"></a>
## `Minecraft.World/BookshelfTile.h`

### Insert before vanilla line 11

Moon Edition line 11.

```cpp
	 BookshelfTile(int id, Material* mat);
```

<a id="source-176"></a>
## `Minecraft.World/BucketItem.cpp`

### Insert before vanilla line 151

**Review locally.** Moon Edition lines 156–177 (contains a line also found in vanilla).

### Insert before vanilla line 58

**Review locally.** Moon Edition lines 58–62 (contains a line also found in vanilla).

<a id="source-177"></a>
## `Minecraft.World/CakeTile.cpp`

### Insert before vanilla line 69

Moon Edition line 87.

```cpp
	}
```

### Insert before vanilla line 65

**Review locally.** Moon Edition lines 76–82 (contains a line also found in vanilla).

### Insert before vanilla line 16

Moon Edition line 26.

```cpp
	isCakeCheese = false;
```

### Insert before vanilla line 12

**Review locally.** Moon Edition lines 12–21 (contains a line also found in vanilla).

<a id="source-178"></a>
## `Minecraft.World/CakeTile.h`

### Insert before vanilla line 23

Moon Edition line 24.

```cpp
	CakeTile(int id, bool isCheese);
```

### Insert before vanilla line 20

Moon Edition line 20.

```cpp
	 bool isCakeCheese;
```

<a id="source-179"></a>
## `Minecraft.World/CanyonFeature.cpp`

### Replace vanilla lines 139–140

**Review locally.** Moon Edition lines 140–142 (replaces existing code).

### Insert before vanilla line 6

**Review locally.** Moon Edition line 6 (contains a line also found in vanilla).

<a id="source-180"></a>
## `Minecraft.World/ChestTileEntity.cpp`

### Replace vanilla line 366

**Review locally.** Moon Edition lines 383–385 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 256

**Review locally.** Moon Edition lines 267–273 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 168

Moon Edition line 178.

```cpp
	base->putBoolean(L"locked", isLocked);
```

### Insert before vanilla line 148

Moon Edition line 157.

```cpp
	isLocked = base->getBoolean(L"locked");
```

### Replace vanilla line 45

**Review locally.** Moon Edition line 54 (replaces existing code).

### Replace vanilla line 40

**Review locally.** Moon Edition line 49 (replaces existing code).

### Insert before vanilla line 38

Moon Edition lines 39–46.

```cpp
ChestTileEntity::ChestTileEntity(bool locked, bool changeTexture) : TileEntity()
{
	_init(false, locked);
	if (changeTexture) {
		this->type = 2;
	}
}

```

### Insert before vanilla line 28

Moon Edition line 28.

```cpp
	this->isLocked = locked;
```

### Replace vanilla line 22

**Review locally.** Moon Edition line 22 (replaces existing code).

<a id="source-181"></a>
## `Minecraft.World/ChestTileEntity.h`

### Insert before vanilla line 35

Moon Edition line 36.

```cpp
	bool isLocked;
```

### Insert before vanilla line 27

Moon Edition line 27.

```cpp
	ChestTileEntity(bool locked, bool changeTexture);
```

### Replace vanilla line 24

**Review locally.** Moon Edition line 24 (replaces existing code).

<a id="source-182"></a>
## `Minecraft.World/ChunkTilesUpdatePacket.cpp`

### Replace vanilla line 48

**Review locally.** Moon Edition lines 48–53 (replaces existing code).

<a id="source-183"></a>
## `Minecraft.World/Class.h`

### Insert before vanilla line 535

Moon Edition line 557.

```cpp
		classes->push_back( SUBCLASS(eTYPE_OXYGENATORTILEENTITY		)->addParent( eTYPE_TILEENTITY			) );
```

### Insert before vanilla line 500

Moon Edition line 521.

```cpp
		classes->push_back( SUBCLASS(eType_OILDROPPARTICLE)->addParent(eTYPE_ENTITY) );
```

### Insert before vanilla line 497

Moon Edition line 517.

```cpp
		classes->push_back( SUBCLASS(eType_OILSPLASHPARTICLE)->addParent(eTYPE_ENTITY) );
```

### Insert before vanilla line 495

Moon Edition line 514.

```cpp
		classes->push_back(SUBCLASS(eType_FIERYSMOKEPARTICLE)->addParent(eTYPE_ENTITY));
```

### Insert before vanilla line 486

Moon Edition line 504.

```cpp
		classes->push_back( SUBCLASS(eType_OILBUBBLEPARTICLE)->addParent(eTYPE_ENTITY) );
```

### Insert before vanilla line 476

Moon Edition lines 492–493.

```cpp
		classes->push_back( SUBCLASS(eTYPE_ROCKET					)->addParent( eTYPE_ENTITY  ) );
		classes->push_back( SUBCLASS(eTYPE_BUGGY					)->addParent( eTYPE_ENTITY  ) );
```

### Insert before vanilla line 427

Moon Edition line 442.

```cpp
		classes->push_back( SUBCLASS(eTYPE_EVOLVEDSKELETON		)->addParent( eTYPE_MONSTER)->addParent(eTYPE_VALID_IN_SPAWNER_FLAG ) );
```

### Insert before vanilla line 423

Moon Edition line 437.

```cpp
		classes->push_back( SUBCLASS(eTYPE_EVOLVEDZOMBIE			)->addParent( eTYPE_MONSTER)->addParent(eTYPE_VALID_IN_SPAWNER_FLAG ) );
```

### Insert before vanilla line 421

Moon Edition line 434.

```cpp
		classes->push_back( SUBCLASS(eTYPE_EVOLVEDSPIDER			)->addParent( eTYPE_MONSTER)->addParent(eTYPE_VALID_IN_SPAWNER_FLAG  ) );
```

### Insert before vanilla line 404

Moon Edition line 416.

```cpp
		classes->push_back( SUBCLASS(eTYPE_LUNAR)->addParent(eTYPE_PATHFINDER_MOB) );
```

### Insert before vanilla line 309

Moon Edition line 320.

```cpp
		eTYPE_OXYGENATORTILEENTITY		= eTYPE_TILEENTITY | 0x12,
```

### Insert before vanilla line 265

Moon Edition line 275.

```cpp
	eType_OILDROPPARTICLE,
```

### Insert before vanilla line 262

Moon Edition line 271.

```cpp
	eType_OILSPLASHPARTICLE,
```

### Insert before vanilla line 260

Moon Edition line 268.

```cpp
	eType_FIERYSMOKEPARTICLE,
```

### Insert before vanilla line 251

Moon Edition line 258.

```cpp
	eType_OILBUBBLEPARTICLE,
```

### Insert before vanilla line 245

Moon Edition lines 250–251.

```cpp
	eTYPE_ROCKET = (eTYPE_OTHER_ENTITIES + 15),
	eTYPE_BUGGY = (eTYPE_OTHER_ENTITIES + 16),
```

### Insert before vanilla line 170

Moon Edition lines 172–174.

```cpp
						eTYPE_EVOLVEDSKELETON = eTYPE_MONSTER | eTYPE_VALID_IN_SPAWNER_FLAG | 0x9,

					eTYPE_LUNAR = eTYPE_PATHFINDER_MOB | 0x1,
```

### Insert before vanilla line 161

Moon Edition line 162.

```cpp
							eTYPE_EVOLVEDZOMBIE = eTYPE_ZOMBIE | 0x2,
```

### Insert before vanilla line 158

Moon Edition line 158.

```cpp
							eTYPE_EVOLVEDSPIDER = eTYPE_SPIDER | 0x2,
```

<a id="source-184"></a>
## `Minecraft.World/CommonStats.cpp`

### Insert before vanilla line 164

Moon Edition lines 164–168.

```cpp
	case eAward_moonAchievement:		return (Stat *) Achievements::moonAchievement;
	case eAward_oxygenSetupAchievement:		return (Stat *) Achievements::oxygenSetupAchievement;
	case eAward_moonCheeseAchievement:		return (Stat *) Achievements::moonCheeseAchievement;
	case eAward_moonBuggyAchievement:		return (Stat *) Achievements::moonBuggyAchievement;
	case eAward_moonSurvivalAchievement:		return (Stat *) Achievements::moonSurvivalAchievement;
```

<a id="source-185"></a>
## `Minecraft.World/ContainerOpenPacket.h`

### Insert before vanilla line 27

Moon Edition lines 27–29.

```cpp
	static const int SPACE_WORKBENCH = 18;
	static const int BUGGY_STORAGE = 19;
	static const int OXYGENATOR = 20;
```

<a id="source-186"></a>
## `Minecraft.World/Creeper.cpp`

### Insert before vanilla line 192

**Review locally.** Moon Edition lines 192–206 (contains a line also found in vanilla).

### Replace vanilla line 20

**Review locally.** Moon Edition line 20 (replaces existing code, contains a line also found in vanilla).

<a id="source-187"></a>
## `Minecraft.World/Creeper.h`

### Insert before vanilla line 57

**Review locally.** Moon Edition line 58 (contains a line also found in vanilla).

### Insert before vanilla line 5

**Review locally.** Moon Edition line 5 (contains a line also found in vanilla).

<a id="source-188"></a>
## `Minecraft.World/DaylightDetectorTile.cpp`

### Replace vanilla line 52

**Review locally.** Moon Edition line 52 (replaces existing code).

<a id="source-189"></a>
## `Minecraft.World/Definitions.h`

### Insert before vanilla line 10

Moon Edition line 11.

```cpp
typedef std::vector<SpaceRecipy *> SpaceRecipyList;
```

### Insert before vanilla line 6

Moon Edition line 6.

```cpp
class SpaceRecipy;
```

<a id="source-190"></a>
## `Minecraft.World/Dimension.cpp`

### Insert before vanilla line 194

Moon Edition line 195.

```cpp
	if (id == 2) return new MoonDimension();
```

### Insert before vanilla line 13

Moon Edition line 13.

```cpp
#include "MoonDimension.h"
```

<a id="source-191"></a>
## `Minecraft.World/DirectoryLevelStorage.cpp`

### Insert before vanilla line 229

**Review locally.** Moon Edition lines 235–240 (contains a line also found in vanilla).

### Replace vanilla line 123

**Review locally.** Moon Edition line 129 (replaces existing code).

### Replace vanilla line 111

**Review locally.** Moon Edition line 117 (replaces existing code).

### Insert before vanilla line 71

**Review locally.** Moon Edition lines 74–76 (contains a line also found in vanilla).

### Replace vanilla line 60

**Review locally.** Moon Edition line 63 (replaces existing code).

### Insert before vanilla line 43

**Review locally.** Moon Edition lines 43–45 (contains a line also found in vanilla).

<a id="source-192"></a>
## `Minecraft.World/DirectoryLevelStorage.h`

### Insert before vanilla line 21

Moon Edition line 22.

```cpp
#define MAP_MOON_DEFAULT_INDEX 252
```

### Insert before vanilla line 13

Moon Edition line 13.

```cpp
#define MAP_MOON_DEFAULT_INDEX 65532
```

<a id="source-193"></a>
## `Minecraft.World/DoorInteractGoal.cpp`

### Replace vanilla line 71

**Review locally.** Moon Edition line 71 (replaces existing code).

<a id="source-194"></a>
## `Minecraft.World/DoorItem.cpp`

### Insert before vanilla line 29

Moon Edition line 29.

```cpp
	else if (material == Material::stone) tile = Tile::quartzDoor;
```

<a id="source-195"></a>
## `Minecraft.World/DoorTile.cpp`

### Replace vanilla line 342

**Review locally.** Moon Edition lines 343–351 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 292

Moon Edition line 292.

```cpp
	if (material == Material::quartz) return Item::quartzDoor->id;
```

### Replace vanilla line 11

**Review locally.** Moon Edition line 11 (replaces existing code).

<a id="source-196"></a>
## `Minecraft.World/EnchantmentMenu.cpp`

### Replace vanilla line 134

**Review locally.** Moon Edition line 134 (replaces existing code).

### Replace vanilla line 130

**Review locally.** Moon Edition line 130 (replaces existing code).

### Replace vanilla line 126

**Review locally.** Moon Edition line 126 (replaces existing code).

### Replace vanilla line 122

**Review locally.** Moon Edition line 122 (replaces existing code).

### Replace vanilla line 115

**Review locally.** Moon Edition line 115 (replaces existing code).

### Replace vanilla line 111

**Review locally.** Moon Edition line 111 (replaces existing code).

<a id="source-197"></a>
## `Minecraft.World/EnchantmentTableTile.cpp`

### Replace vanilla line 47

**Review locally.** Moon Edition line 47 (replaces existing code).

<a id="source-198"></a>
## `Minecraft.World/EnderMan.cpp`

### Insert before vanilla line 439

**Review locally.** Moon Edition lines 443–457 (contains a line also found in vanilla).

### Insert before vanilla line 26

Moon Edition line 29.

```cpp
	MAY_TAKE[Tile::moonGravel_Id] = true;
```

### Insert before vanilla line 24

Moon Edition line 26.

```cpp
	MAY_TAKE[Tile::moonDirt_Id] = true;
```

### Insert before vanilla line 23

Moon Edition line 24.

```cpp
	MAY_TAKE[Tile::moonTurf_Id] = true;
```

### Insert before vanilla line 14

**Review locally.** Moon Edition line 14 (contains a line also found in vanilla).

<a id="source-199"></a>
## `Minecraft.World/EnderMan.h`

### Insert before vanilla line 66

**Review locally.** Moon Edition line 66 (contains a line also found in vanilla).

<a id="source-200"></a>
## `Minecraft.World/Entity.cpp`

### Insert before vanilla line 1098

Moon Edition line 1109.

```cpp
				}
```

### Insert before vanilla line 1097

**Review locally.** Moon Edition lines 1104–1107 (contains a line also found in vanilla).

### Insert before vanilla line 1092

Moon Edition line 1098.

```cpp
				}
```

### Insert before vanilla line 1091

**Review locally.** Moon Edition lines 1093–1096 (contains a line also found in vanilla).

### Replace vanilla line 1077

**Review locally.** Moon Edition lines 1077–1079 (replaces existing code).

<a id="source-201"></a>
## `Minecraft.World/EntityIO.cpp`

### Insert before vanilla line 120

Moon Edition lines 120–126.

```cpp
	setId(Rocket::create, eTYPE_ROCKET, L"Rocket", 121);
	setId(Buggy::create, eTYPE_BUGGY, L"Buggy", 122);
	setId(AlienVillager::create, eTYPE_LUNAR, L"AlienVillager", 123, eMinecraftColour_Mob_Lunar_Colour1, eMinecraftColour_Mob_Lunar_Colour2, IDS_LUNAR);
	setId(EvolvedZombie::create, eTYPE_EVOLVEDZOMBIE, L"EvolvedZombie", 124, eMinecraftColour_Mob_Evolved_Colour1, eMinecraftColour_Mob_Evolved_Colour2, IDS_EVOLVEDZOMBIE);//IDS_EVOLVEDZOMBIE
	setId(EvolvedSkeleton::create, eTYPE_EVOLVEDSKELETON, L"EvolvedSkeleton", 125, eMinecraftColour_Mob_Evolved_Colour1, eMinecraftColour_Mob_Evolved_Colour2, IDS_EVOLVEDSKELETON);//IDS_EVOLVEDSKELETON
	setId(EvolvedSpider::create, eTYPE_EVOLVEDSPIDER, L"EvolvedSpider", 126, eMinecraftColour_Mob_Evolved_Colour1, eMinecraftColour_Mob_Evolved_Colour2, IDS_EVOLVEDSPIDER);//IDS_EVOLVEDSPIDER

```

<a id="source-202"></a>
## `Minecraft.World/EyeOfEnderSignal.cpp`

### Insert before vanilla line 148

Moon Edition line 153.

```cpp
			}
```

### Insert before vanilla line 147

**Review locally.** Moon Edition lines 148–151 (contains a line also found in vanilla).

### Insert before vanilla line 145

Moon Edition line 145.

```cpp
		bool isOil = level->checkAndHandleWater(bb->grow(0, -0.4f, 0)->shrink(0.001, 0.001, 0.001), Material::oil, shared_from_this());
```

<a id="source-203"></a>
## `Minecraft.World/FenceGateTile.cpp`

### Insert before vanilla line 15

Moon Edition line 24.

```cpp
	}
```

### Insert before vanilla line 14

**Review locally.** Moon Edition lines 19–22 (contains a line also found in vanilla).

### Insert before vanilla line 12

Moon Edition lines 13–16.

```cpp
FenceGateTile::FenceGateTile(int id, Material* material) : DirectionalTile(id, material, isSolidRender())
{
}

```

### Insert before vanilla line 7

**Review locally.** Moon Edition line 7 (contains a line also found in vanilla).

<a id="source-204"></a>
## `Minecraft.World/FenceGateTile.h`

### Insert before vanilla line 11

Moon Edition line 11.

```cpp
	FenceGateTile(int id, Material* mat);
```

<a id="source-205"></a>
## `Minecraft.World/FenceTile.cpp`

### Replace vanilla line 137

**Review locally.** Moon Edition line 137 (replaces existing code).

### Replace vanilla line 120

**Review locally.** Moon Edition line 120 (replaces existing code).

<a id="source-206"></a>
## `Minecraft.World/Fireball.cpp`

### Insert before vanilla line 268

Moon Edition line 278.

```cpp
		}
```

### Insert before vanilla line 267

**Review locally.** Moon Edition lines 272–276 (contains a line also found in vanilla).

### Insert before vanilla line 265

**Review locally.** Moon Edition lines 266–269 (contains a line also found in vanilla).

### Insert before vanilla line 262

Moon Edition line 262.

```cpp
		bool isOil = level->checkAndHandleWater(bb->grow(0, -0.4f, 0)->shrink(0.001, 0.001, 0.001), Material::oil, shared_from_this());
```

<a id="source-207"></a>
## `Minecraft.World/FoodItem.cpp`

### Insert before vanilla line 120

Moon Edition lines 125–129.

```cpp
}

bool FoodItem::isCannedFood() {
	int id = this->id;
	return id == Item::dehydratedApple_Id || id == Item::dehydratedCarrot_Id || id == Item::dehydratedMelon_Id || id == Item::dehydratedPotato_Id || id == Item::cannedBeef_Id;
```

### Replace vanilla line 69

**Review locally.** Moon Edition lines 69–74 (replaces existing code).

<a id="source-208"></a>
## `Minecraft.World/FoodItem.h`

### Insert before vanilla line 49

Moon Edition line 49.

```cpp
	bool isCannedFood();
```

<a id="source-209"></a>
## `Minecraft.World/FurnaceRecipes.cpp`

### Replace vanilla line 43

**Review locally.** Moon Edition lines 43–47 (replaces existing code).

<a id="source-210"></a>
## `Minecraft.World/FurnaceTileEntity.cpp`

### Replace vanilla lines 268–269

**Review locally.** Moon Edition lines 270–279 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 256

**Review locally.** Moon Edition lines 256–258 (replaces existing code).

<a id="source-211"></a>
## `Minecraft.World/GenericStats.cpp`

### Insert before vanilla line 1082

Moon Edition lines 1107–1131.

```cpp
}

byteArray GenericStats::param_moonAchievement()
{
	return instance->getParam_achievement(eAward_moonAchievement);
}

byteArray GenericStats::param_oxygenSetupAchievement()
{
	return instance->getParam_achievement(eAward_oxygenSetupAchievement);
}

byteArray GenericStats::param_moonCheeseAchievement()
{
	return instance->getParam_achievement(eAward_moonCheeseAchievement);
}

byteArray GenericStats::param_moonBuggyAchievement()
{
	return instance->getParam_achievement(eAward_moonBuggyAchievement);
}

byteArray GenericStats::param_moonSurvivalAchievement()
{
	return instance->getParam_achievement(eAward_moonSurvivalAchievement);
```

### Insert before vanilla line 394

Moon Edition lines 394–418.

```cpp
Stat* GenericStats::moonAchievement() 
{
	return instance->get_achievement( eAward_moonAchievement );
}

Stat* GenericStats::oxygenSetupAchievement() 
{
	return instance->get_achievement( eAward_oxygenSetupAchievement );
}

Stat* GenericStats::moonCheeseAchievement() 
{
	return instance->get_achievement( eAward_moonCheeseAchievement );
}

Stat* GenericStats::moonBuggyAchievement() 
{
	return instance->get_achievement( eAward_moonBuggyAchievement );
}

Stat* GenericStats::moonSurvivalAchievement() 
{
	return instance->get_achievement( eAward_moonSurvivalAchievement );
}

```

<a id="source-212"></a>
## `Minecraft.World/GenericStats.h`

### Insert before vanilla line 221

Moon Edition lines 227–232.

```cpp

	static byteArray param_moonAchievement();
	static byteArray param_oxygenSetupAchievement();
	static byteArray param_moonCheeseAchievement();
	static byteArray param_moonBuggyAchievement();
	static byteArray param_moonSurvivalAchievement();
```

### Insert before vanilla line 117

Moon Edition lines 117–122.

```cpp
	static Stat* moonAchievement();
	static Stat* oxygenSetupAchievement();
	static Stat* moonCheeseAchievement();
	static Stat* moonBuggyAchievement();
	static Stat* moonSurvivalAchievement();

```

<a id="source-213"></a>
## `Minecraft.World/HalfSlabTile.h`

### Replace vanilla lines 9–10

**Review locally.** Moon Edition lines 9–10 (replaces existing code).

<a id="source-214"></a>
## `Minecraft.World/Inventory.cpp`

### Replace vanilla line 767

**Review locally.** Moon Edition lines 903–906 (replaces existing code).

### Insert before vanilla line 739

Moon Edition lines 871–874.

```cpp
	for (unsigned int i = 0; i < space.length; i++)
	{
		if (space[i] != NULL && space[i]->sameItem(itemInstance)) return true;
	}
```

### Insert before vanilla line 707

Moon Edition lines 835–838.

```cpp
	}
	for (unsigned int i = 0; i < space.length; i++)
	{
		copy->space[i] = space[i] != NULL ? space[i]->copy() : nullptr;
```

### Insert before vanilla line 683

Moon Edition lines 807–810.

```cpp
	}
	for (unsigned int i = 0; i < space.length; i++)
	{
		if (!isSame(copy->space[i], space[i])) return false;
```

### Insert before vanilla line 667

Moon Edition lines 783–790.

```cpp
	for (unsigned int i = 0; i < space.length; i++)
	{
		if (space[i] != NULL)
		{
			player->drop(space[i], true);
			space[i] = nullptr;
		}
	}
```

### Insert before vanilla line 612

**Review locally.** Moon Edition lines 655–727 (contains a line also found in vanilla).

### Replace vanilla line 562

**Review locally.** Moon Edition lines 602–605 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 560

**Review locally.** Moon Edition line 600 (replaces existing code).

### Replace vanilla line 554

**Review locally.** Moon Edition line 594 (replaces existing code).

### Insert before vanilla line 548

Moon Edition line 587.

```cpp
			if (slot >= 104 && slot < space.length + 104) space[slot - 104] = item;
```

### Insert before vanilla line 539

Moon Edition line 577.

```cpp
	space = ItemInstanceArray(4);
```

### Insert before vanilla line 537

Moon Edition lines 569–574.

```cpp
	if (space.data != NULL)
	{
		delete[] space.data;
		space.data = NULL;

	}
```

### Insert before vanilla line 521

**Review locally.** Moon Edition lines 543–552 (contains a line also found in vanilla).

### Replace vanilla line 471

**Review locally.** Moon Edition lines 490–493 (replaces existing code).

### Replace vanilla line 442

**Review locally.** Moon Edition line 461 (replaces existing code).

### Replace vanilla line 439

**Review locally.** Moon Edition lines 454–458 (replaces existing code).

### Replace vanilla line 415

**Review locally.** Moon Edition line 430 (replaces existing code).

### Replace vanilla line 412

**Review locally.** Moon Edition lines 423–427 (replaces existing code).

### Insert before vanilla line 181

**Review locally.** Moon Edition lines 189–191 (contains a line also found in vanilla).

### Insert before vanilla line 180

**Review locally.** Moon Edition lines 182–187 (contains a line also found in vanilla).

### Insert before vanilla line 36

Moon Edition line 37.

```cpp
	delete[] space.data;
```

### Insert before vanilla line 22

Moon Edition line 22.

```cpp
	space = ItemInstanceArray(4);
```

<a id="source-215"></a>
## `Minecraft.World/Inventory.h`

### Insert before vanilla line 89

Moon Edition line 98.

```cpp
	void depleteOxygen(float dmg);
```

### Insert before vanilla line 87

Moon Edition lines 88–95.

```cpp
	shared_ptr<ItemInstance> getMask();
	bool getOxygenSetup();
	bool getOxygenTank();
	bool getOxygenGear();
	bool getOxygenMask();
	int getOxygenDamage();
	bool getFrequencyModule();
	bool getRegulator();
```

### Insert before vanilla line 23

Moon Edition line 23.

```cpp
	ItemInstanceArray space;
```

<a id="source-216"></a>
## `Minecraft.World/InventoryMenu.cpp`

### Insert before vanilla line 184

**Review locally.** Moon Edition lines 226–252 (contains a line also found in vanilla).

### Insert before vanilla line 150

**Review locally.** Moon Edition lines 164–191 (contains a line also found in vanilla).

### Insert before vanilla line 104

Moon Edition lines 114–117.

```cpp
	Slot* FrequencyModSlot = slots.at(SPACE_SLOT_START);
	Slot* OxygenMaskSlot = slots.at(SPACE_SLOT_START+1);
	Slot* OxygenGearSlot = slots.at(SPACE_SLOT_START+2);
	Slot* OxygenTankSlot = slots.at(SPACE_SLOT_START+3);
```

### Replace vanilla line 50

**Review locally.** Moon Edition lines 53–60 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 18

**Review locally.** Moon Edition lines 19–21 (replaces existing code).

### Insert before vanilla line 7

Moon Edition line 7.

```cpp
#include "SpaceSlot.h"
```

<a id="source-217"></a>
## `Minecraft.World/InventoryMenu.h`

### Insert before vanilla line 20

Moon Edition lines 20–21.

```cpp
	static const int SPACE_SLOT_START;
	static const int SPACE_SLOT_END;
```

<a id="source-218"></a>
## `Minecraft.World/Item.cpp`

### Replace vanilla line 575

**Review locally.** Moon Edition lines 651–728 (replaces existing code).

### Replace vanilla line 348

**Review locally.** Moon Edition line 424 (replaces existing code).

### Replace vanilla line 341

**Review locally.** Moon Edition line 417 (replaces existing code).

### Insert before vanilla line 254

Moon Edition lines 256–329.

```cpp
Item *Item::rocket = NULL;
Item *Item::fuelCanister = NULL;

Item *Item::sapphire = NULL;
Item *Item::cheese = NULL;
Item *Item::rawSilicon = NULL;

Item *Item::quartzDoor = NULL;

Item* Item::moonDungeonKey = NULL;
Item* Item::titaniumIngot = NULL;
Item* Item::titaniumHelmet = NULL;
Item* Item::titaniumChestplate = NULL;
Item* Item::titaniumLeggings = NULL;
Item* Item::titaniumBoots = NULL;
Item* Item::titaniumSword = NULL;
Item* Item::titaniumShovel = NULL;
Item* Item::titaniumPickaxe = NULL;
Item* Item::titaniumHatchet = NULL;
Item* Item::titaniumHoe = NULL;
Item* Item::cheeseburger = NULL;
Item* Item::poutine = NULL;
Item* Item::frequencyModule = NULL;
Item* Item::oxygenMask = NULL;
Item* Item::oxygenGear = NULL;
Item* Item::oxygenTank = NULL;

Item* Item::copperIngot = NULL;
Item* Item::aluminiumIngot = NULL;
Item* Item::tinIngot = NULL;
Item* Item::oilBucket = NULL;
Item* Item::compressedIron = NULL;
Item* Item::compressedBronze = NULL;
Item* Item::compressedAluminium = NULL;
Item* Item::compressedSteel = NULL;
Item* Item::compressedTin = NULL;
Item* Item::compressedCopper = NULL;
Item* Item::compressedHeavyDuty = NULL;
Item* Item::noseCone = NULL;
Item* Item::rocketFins = NULL;
Item* Item::rocketEngine = NULL;
Item* Item::tinCanister = NULL;
Item* Item::basicWafer = NULL;
Item* Item::advancedWafer = NULL;

Item* Item::buggy = NULL;
Item* Item::buggyBlueprint = NULL;
Item* Item::buggySeat = NULL;
Item* Item::buggyWheel = NULL;
Item* Item::buggyStorage = NULL;

Item* Item::dehydratedApple = NULL;
Item* Item::dehydratedCarrot = NULL;
Item* Item::dehydratedMelon = NULL;
Item* Item::dehydratedPotato = NULL;
Item* Item::cannedBeef = NULL;

Item* Item::sapphireHelmet = NULL;
Item* Item::sapphireChestplate = NULL;
Item* Item::sapphireLeggings = NULL;
Item* Item::sapphireBoots = NULL;
Item* Item::sapphireSword = NULL;
Item* Item::sapphireShovel = NULL;
Item* Item::sapphirePickaxe = NULL;
Item* Item::sapphireHatchet = NULL;
Item* Item::sapphireHoe = NULL;

Item* Item::rocketCake = NULL;

Item* Item::oxygenVent = NULL;
Item* Item::oxygenFan = NULL;
Item* Item::oxygenConcentrator = NULL;
Item* Item::regulatorBlueprint = NULL;
Item* Item::regulator = NULL;
```

### Insert before vanilla line 30

Moon Edition lines 30–31.

```cpp
const _Tier* _Tier::TITANIUM = new _Tier(3, 2061, 8, 5, 15);
const _Tier* _Tier::SAPPHIRE = new _Tier(2, 500, 6, 2, 22);
```

<a id="source-219"></a>
## `Minecraft.World/Item.h`

### Insert before vanilla line 620

Moon Edition lines 711–783.

```cpp
	static const int rocket_Id = 422;
	static const int fuelCanister_Id = 423;

	static const int sapphire_Id = 424;
	static const int cheese_Id = 425;
	static const int rawSilicon_Id = 426;

	static const int quartzDoor_Id = 427;

	static const int moonDungeonKey_Id = 428;
	static const int titaniumIngot_Id = 429;
	static const int titaniumHelmet_Id = 430;
	static const int titaniumChestplate_Id = 431;
	static const int titaniumLeggings_Id = 432;
	static const int titaniumBoots_Id = 433;
	static const int titaniumSword_Id = 434;
	static const int titaniumShovel_Id = 435;
	static const int titaniumPickaxe_Id = 436;
	static const int titaniumHatchet_Id = 437;
	static const int titaniumHoe_Id = 438;
	static const int cheeseburger_Id = 439;
	static const int poutine_Id = 440;
	static const int frequencyModule_Id = 441;
	static const int oxygenMask_Id = 442;
	static const int oxygenGear_Id = 443;
	static const int oxygenTank_Id = 444;

	static const int copperIngot_Id = 445;
	static const int aluminiumIngot_Id = 446;
	static const int tinIngot_Id = 447;
	static const int oilBucket_Id = 448;
	static const int compressedIron_Id = 449;
	static const int compressedBronze_Id = 450;
	static const int compressedAluminium_Id = 451;
	static const int compressedSteel_Id = 452;
	static const int compressedTin_Id = 453;
	static const int compressedCopper_Id = 454;
	static const int compressedHeavyDuty_Id = 455;
	static const int noseCone_Id = 456;
	static const int rocketFins_Id = 457;
	static const int rocketEngine_Id = 458;
	static const int tinCanister_Id = 459;
	static const int basicWafer_Id = 460;
	static const int advancedWafer_Id = 461;

	static const int buggy_Id = 462;
	static const int buggyBlueprint_Id = 463;
	static const int buggySeat_Id = 464;
	static const int buggyWheel_Id = 465;
	static const int buggyStorage_Id = 466;

	static const int dehydratedApple_Id = 467;
	static const int dehydratedCarrot_Id = 468;
	static const int dehydratedMelon_Id = 469;
	static const int dehydratedPotato_Id = 470;
	static const int cannedBeef_Id = 471;

	static const int sapphireHelmet_Id = 472;
	static const int sapphireChestplate_Id = 473;
	static const int sapphireLeggings_Id = 474;
	static const int sapphireBoots_Id = 475;
	static const int sapphireSword_Id = 476;
	static const int sapphireShovel_Id = 477;
	static const int sapphirePickaxe_Id = 478;
	static const int sapphireHatchet_Id = 479;
	static const int sapphireHoe_Id = 480;

	static const int rocketCake_Id = 481;
	static const int oxygenVent_Id = 482;
	static const int oxygenFan_Id = 483;
	static const int oxygenConcentrator_Id = 484;
	static const int regulatorBlueprint_Id = 485;
	static const int regulator_Id = 486;
```

### Insert before vanilla line 415

Moon Edition lines 433–505.

```cpp
	static Item *rocket;
	static Item *fuelCanister;

	static Item *sapphire;
	static Item *cheese;
	static Item *rawSilicon;

	static Item *quartzDoor;

	static Item* moonDungeonKey;
	static Item* titaniumIngot;
	static Item* titaniumHelmet;
	static Item* titaniumChestplate;
	static Item* titaniumLeggings;
	static Item* titaniumBoots;
	static Item* titaniumSword;
	static Item* titaniumShovel;
	static Item* titaniumPickaxe;
	static Item* titaniumHatchet;
	static Item* titaniumHoe;
	static Item* cheeseburger;
	static Item* poutine;
	static Item* frequencyModule;
	static Item* oxygenMask;
	static Item* oxygenGear;
	static Item* oxygenTank;

	static Item* copperIngot;
	static Item* aluminiumIngot;
	static Item* tinIngot;
	static Item* oilBucket;
	static Item* compressedIron;
	static Item* compressedBronze;
	static Item* compressedAluminium;
	static Item* compressedSteel;
	static Item* compressedTin;
	static Item* compressedCopper;
	static Item* compressedHeavyDuty;
	static Item* noseCone;
	static Item* rocketFins;
	static Item* rocketEngine;
	static Item* tinCanister;
	static Item* basicWafer;
	static Item* advancedWafer;

	static Item* buggy;
	static Item* buggyBlueprint;
	static Item* buggySeat;
	static Item* buggyWheel;
	static Item* buggyStorage;

	static Item* dehydratedApple;
	static Item* dehydratedCarrot;
	static Item* dehydratedMelon;
	static Item* dehydratedPotato;
	static Item* cannedBeef;

	static Item* sapphireHelmet;
	static Item* sapphireChestplate;
	static Item* sapphireLeggings;
	static Item* sapphireBoots;
	static Item* sapphireSword;
	static Item* sapphireShovel;
	static Item* sapphirePickaxe;
	static Item* sapphireHatchet;
	static Item* sapphireHoe;
	static Item* rocketCake;

	static Item* oxygenVent;
	static Item* oxygenFan;
	static Item* oxygenConcentrator;
	static Item* regulatorBlueprint;
	static Item* regulator;
```

### Insert before vanilla line 161

Moon Edition lines 177–178.

```cpp
		static const Tier *TITANIUM;
		static const Tier *SAPPHIRE;
```

### Insert before vanilla line 143

Moon Edition lines 152–158.

```cpp
		eBaseItemType_artisan,
		eBaseItemType_fenceGate,
		eBaseItemType_mechanisms,
		eBaseItemType_cannedFoods,
		eBaseItemType_oxygenIngr,
		eBaseItemType_steel,
		eBaseItemType_oxygenGear,
```

### Replace vanilla line 93

**Review locally.** Moon Edition lines 93–102 (replaces existing code).

<a id="source-220"></a>
## `Minecraft.World/ItemEntity.cpp`

### Insert before vanilla line 259

Moon Edition lines 259–261.

```cpp
		if (item->id == Item::cheese_Id)
			player->awardStat(GenericStats::moonCheeseAchievement(), GenericStats::param_moonCheeseAchievement());

```

<a id="source-221"></a>
## `Minecraft.World/ItemInstance.cpp`

### Replace vanilla lines 814–822

**Review locally.** Moon Edition line 791 (replaces existing code).

### Replace vanilla lines 719–721

**Review locally.** Moon Edition line 698 (replaces existing code).

### Replace vanilla lines 709–714

**Review locally.** Moon Edition line 693 (replaces existing code).

### Delete vanilla line 679

### Delete vanilla lines 676–677

### Delete vanilla line 581

### Delete vanilla lines 578–579

### Replace vanilla lines 123–128

**Review locally.** Moon Edition line 118 (replaces existing code).

### Replace vanilla lines 113–118

**Review locally.** Moon Edition line 113 (replaces existing code).

<a id="source-222"></a>
## `Minecraft.World/LargeCaveFeature.cpp`

### Replace vanilla lines 142–143

**Review locally.** Moon Edition lines 143–145 (replaces existing code).

### Insert before vanilla line 6

**Review locally.** Moon Edition line 6 (contains a line also found in vanilla).

<a id="source-223"></a>
## `Minecraft.World/Level.cpp`

### Insert before vanilla line 4759

**Review locally.** Moon Edition lines 4867–4870 (contains a line also found in vanilla).

### Insert before vanilla line 2240

Moon Edition lines 2329–2347.

```cpp

	if (source != NULL && source->y >= 250 && source->dimension == 0) {
		float yh = source->y - 250;
		float yp = yh / 50;
		if (yp > 1.0f) { yp = 1.0f; }

		float worldTime = levelData->getDayTime();
		float dayTime = fmodf(worldTime, Level::TICKS_PER_DAY);
		if (dayTime < 0) dayTime += Level::TICKS_PER_DAY;

		float delta = 18000.0f - dayTime;

		float targetTime = worldTime + (delta * yp);
		td = dimension->getTimeOfDay(targetTime, a);
	}

	if (source != NULL && source->dimension == 2) {
		td = dimension->getTimeOfDay(18000, a);
	}
```

### Replace vanilla line 2237

**Review locally.** Moon Edition line 2326 (replaces existing code).

### Insert before vanilla line 2184

Moon Edition lines 2253–2272.

```cpp

	if (source != NULL && source->y >= 250 && source->dimension == 0) {
		float yh = source->y - 250;
		float yp = yh / 50;
		if (yp > 1.0f) { yp = 1.0f; }

		float worldTime = levelData->getDayTime();
		float dayTime = fmodf(worldTime, Level::TICKS_PER_DAY);
		if (dayTime < 0) dayTime += Level::TICKS_PER_DAY;

		float delta = 18000.0f - dayTime;

		float targetTime = worldTime + (delta * yp);
		td = dimension->getTimeOfDay(targetTime, a);
	}

	if (source != NULL && source->dimension == 2) {
		td = dimension->getTimeOfDay(18000, a);
	}

```

### Replace vanilla line 2181

**Review locally.** Moon Edition line 2250 (replaces existing code).

### Insert before vanilla line 2133

Moon Edition lines 2186–2201.

```cpp

	if (source != NULL && source->y >= 250 && source->dimension == 0) {
		float yh = source->y - 250;
		float yp = yh / 50;
		if (yp > 1.0f) { yp = 1.0f; }

		float worldTime = levelData->getDayTime();
		float dayTime = fmodf(worldTime, Level::TICKS_PER_DAY);
		if (dayTime < 0) dayTime += Level::TICKS_PER_DAY;

		float delta = 18000.0f - dayTime;

		float targetTime = worldTime + (delta * yp);
		td = dimension->getTimeOfDay(targetTime, a);
	}

```

### Replace vanilla line 2130

**Review locally.** Moon Edition line 2183 (replaces existing code).

### Insert before vanilla line 2055

Moon Edition lines 2089–2107.

```cpp
	if (source != NULL && source->y >= 250 && source->dimension == 0) {
		float yh = source->y - 250;
		float yp = yh / 50;
		if (yp > 1.0f) { yp = 1.0f; }

		float worldTime = levelData->getDayTime();
		float dayTime = fmodf(worldTime, Level::TICKS_PER_DAY);
		if (dayTime < 0) dayTime += Level::TICKS_PER_DAY;

		float delta = 18000.0f - dayTime;

		float targetTime = worldTime + (delta * yp);
		td = dimension->getTimeOfDay(targetTime, a);
	}

	if (source != NULL && source->dimension == 2) {
		td = dimension->getTimeOfDay(18000, a);
	}

```

### Replace vanilla line 1928

**Review locally.** Moon Edition line 1962 (replaces existing code).

### Insert before vanilla line 1681

**Review locally.** Moon Edition lines 1688–1714 (contains a line also found in vanilla).

### Insert before vanilla line 918

**Review locally.** Moon Edition lines 918–924 (contains a line also found in vanilla).

<a id="source-224"></a>
## `Minecraft.World/Level.h`

### Replace vanilla line 332

**Review locally.** Moon Edition line 336 (replaces existing code).

### Replace vanilla line 326

**Review locally.** Moon Edition line 330 (replaces existing code).

### Replace vanilla line 324

**Review locally.** Moon Edition line 328 (replaces existing code).

### Insert before vanilla line 294

Moon Edition lines 294–297.

```cpp
	virtual void playRocketSound(double x, double y, double z, int rocketId, float fClipSoundDist = 16.0f);
	virtual void moveRocketSound(double x, double y, double z, int rocketId);
	virtual void removeRocketSound(double x, double y, double z, int rocketId);

```

<a id="source-225"></a>
## `Minecraft.World/LevelData.h`

### Replace vanilla line 80

**Review locally.** Moon Edition lines 80–81 (replaces existing code).

<a id="source-226"></a>
## `Minecraft.World/LevelListener.h`

### Insert before vanilla line 23

Moon Edition lines 23–26.

```cpp
	virtual void playRocketSound(double x, double y, double z, int rocketId, float fSoundClipDist = 16.0f) = 0;
	virtual void moveRocketSound(double x, double y, double z, int rocketId) = 0;
	virtual void removeRocketSound(double x, double y, double z, int rocketId) = 0;

```

<a id="source-227"></a>
## `Minecraft.World/LevelStorage.cpp`

### Insert after vanilla line 6

Moon Edition line 7.

```cpp
const wstring LevelStorage::MOON_FOLDER = L"DIM2/";
```

<a id="source-228"></a>
## `Minecraft.World/LevelStorage.h`

### Insert before vanilla line 20

Moon Edition line 20.

```cpp
	static const wstring MOON_FOLDER;
```

<a id="source-229"></a>
## `Minecraft.World/LiquidTile.cpp`

### Insert before vanilla line 428

Moon Edition lines 449–450.

```cpp
	if (name.compare(TEXTURE_OIL_STILL) == 0) return Tile::oil->icons[0];
	if (name.compare(TEXTURE_OIL_FLOW) == 0) return Tile::oil->icons[1];
```

### Replace vanilla lines 414–415

**Review locally.** Moon Edition lines 433–436 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 394

**Review locally.** Moon Edition lines 400–413 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla lines 374–380

**Review locally.** Moon Edition lines 380–386 (replaces existing code).

### Insert before vanilla line 355

Moon Edition line 360.

```cpp
	if (m == Material::oil) flow = ((LiquidTile*)Tile::oil)->getFlow(level, x, y, z);
```

### Replace vanilla line 345

**Review locally.** Moon Edition lines 349–350 (replaces existing code).

### Replace vanilla line 306

**Review locally.** Moon Edition line 310 (replaces existing code).

### Insert before vanilla line 218

Moon Edition line 221.

```cpp
	if (material == Material::oil) return 30;
```

### Insert before vanilla line 63

Moon Edition line 65.

```cpp
	if(material == Material::oil) return 0x555555;
```

### Insert before vanilla line 15

Moon Edition lines 15–16.

```cpp
const wstring LiquidTile::TEXTURE_OIL_STILL = L"oil";
const wstring LiquidTile::TEXTURE_OIL_FLOW = L"oil_flow";
```

<a id="source-230"></a>
## `Minecraft.World/LiquidTile.h`

### Insert before vanilla line 16

Moon Edition lines 16–17.

```cpp
	static const wstring TEXTURE_OIL_STILL;
	static const wstring TEXTURE_OIL_FLOW;
```

<a id="source-231"></a>
## `Minecraft.World/LiquidTileDynamic.cpp`

### Insert before vanilla line 336

Moon Edition line 358.

```cpp
	if (target == Material::oil) return false;
```

### Replace vanilla line 298

**Review locally.** Moon Edition line 320 (replaces existing code).

### Insert before vanilla line 155

**Review locally.** Moon Edition lines 155–176 (contains a line also found in vanilla).

### Replace vanilla line 95

**Review locally.** Moon Edition line 95 (replaces existing code).

<a id="source-232"></a>
## `Minecraft.World/LivingEntity.cpp`

### Insert before vanilla line 1487

Moon Edition line 1509.

```cpp
			}
```

### Insert before vanilla line 1486

**Review locally.** Moon Edition lines 1503–1507 (contains a line also found in vanilla).

### Insert before vanilla line 1042

Moon Edition line 1058.

```cpp
			}
```

### Replace vanilla line 1024

**Review locally.** Moon Edition lines 1031–1040 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 205

**Review locally.** Moon Edition lines 207–212 (replaces existing code).

### Insert before vanilla line 35

**Review locally.** Moon Edition lines 35–36 (contains a line also found in vanilla).

<a id="source-233"></a>
## `Minecraft.World/LookAtTradingPlayerGoal.cpp`

### Insert before vanilla line 16

**Review locally.** Moon Edition lines 22–25 (contains a line also found in vanilla).

### Replace vanilla lines 13–14

**Review locally.** Moon Edition line 20 (replaces existing code).

### Insert before vanilla line 9

Moon Edition lines 9–15.

```cpp
	this->alienVillager = NULL;
}

LookAtTradingPlayerGoal::LookAtTradingPlayerGoal(AlienVillager* alienVillager) : LookAtPlayerGoal(static_cast<Mob*>(alienVillager), typeid(Player), 8)
{
	this->alienVillager = alienVillager;
	this->villager = NULL;
```

<a id="source-234"></a>
## `Minecraft.World/LookAtTradingPlayerGoal.h`

### Insert before vanilla line 14

Moon Edition line 16.

```cpp
	LookAtTradingPlayerGoal(AlienVillager* alienVillager);
```

### Insert before vanilla line 11

Moon Edition line 12.

```cpp
	AlienVillager *alienVillager; // This is the owner of this goal
```

### Insert before vanilla line 6

Moon Edition line 6.

```cpp
class AlienVillager;
```

<a id="source-235"></a>
## `Minecraft.World/MapItem.cpp`

### Replace vanilla line 107

**Review locally.** Moon Edition line 107 (replaces existing code).

<a id="source-236"></a>
## `Minecraft.World/Material.cpp`

### Insert before vanilla line 79

Moon Edition lines 84–88.

```cpp
	Material::moonTurf = new Material(MaterialColor::clay);
	Material::moonDirt = new Material(MaterialColor::clay);
	Material::cheese = (new Material(MaterialColor::clay))->notAlwaysDestroyable();
	Material::quartz = (new Material(MaterialColor::quartz))->notAlwaysDestroyable();
	Material::oil = (new LiquidMaterial(MaterialColor::oil))->destroyOnPush();
```

### Insert before vanilla line 42

Moon Edition lines 42–46.

```cpp
Material *Material::moonTurf = NULL;
Material *Material::moonDirt = NULL;
Material *Material::cheese = NULL;
Material *Material::quartz = NULL;
Material *Material::oil = NULL;
```

<a id="source-237"></a>
## `Minecraft.World/Material.h`

### Insert before vanilla line 43

Moon Edition lines 43–47.

```cpp
	static Material *moonTurf;
	static Material *moonDirt;
	static Material *cheese;
	static Material *quartz;
	static Material *oil;
```

<a id="source-238"></a>
## `Minecraft.World/MaterialColor.cpp`

### Insert before vanilla line 39

Moon Edition lines 41–42.

```cpp
	MaterialColor::oil = new MaterialColor(14, eMinecraftColour_Material_Oil);
	MaterialColor::quartz = new MaterialColor(17, eMinecraftColour_Material_Quartz);
```

### Replace vanilla line 23

**Review locally.** Moon Edition line 25 (replaces existing code).

### Insert before vanilla line 20

Moon Edition lines 20–21.

```cpp
MaterialColor *MaterialColor::quartz = NULL;
MaterialColor *MaterialColor::oil = NULL;
```

<a id="source-239"></a>
## `Minecraft.World/MaterialColor.h`

### Insert before vanilla line 22

Moon Edition lines 22–23.

```cpp
	static MaterialColor *quartz;
	static MaterialColor *oil;
```

<a id="source-240"></a>
## `Minecraft.World/McRegionChunkStorage.cpp`

### Insert before vanilla line 29

Moon Edition lines 29–32.

```cpp
		m_saveFile->createFile(ConsoleSavePath(L"DIM2/r.-1.-1.mcr"));
		m_saveFile->createFile(ConsoleSavePath(L"DIM2/r.0.-1.mcr"));
		m_saveFile->createFile(ConsoleSavePath(L"DIM2/r.0.0.mcr"));
		m_saveFile->createFile(ConsoleSavePath(L"DIM2/r.-1.0.mcr"));
```

<a id="source-241"></a>
## `Minecraft.World/McRegionLevelStorage.cpp`

### Insert before vanilla line 97

Moon Edition lines 97–100.

```cpp
	if (dynamic_cast<MoonDimension*>(dimension))
	{
		return new McRegionChunkStorage(m_saveFile, LevelStorage::MOON_FOLDER);
	}
```

<a id="source-242"></a>
## `Minecraft.World/Minecraft.World.cpp`

### Insert before vanilla line 83

Moon Edition line 85.

```cpp
	AlienVillager::staticCtor();
```

### Insert before vanilla line 70

Moon Edition line 71.

```cpp
			MoonMineShaftPieces::staticCtor();
```

### Insert before vanilla line 46

Moon Edition line 46.

```cpp
		SpaceRecipes::staticCtor();
```

<a id="source-243"></a>
## `Minecraft.World/MobEffect.cpp`

### Replace vanilla line 107

**Review locally.** Moon Edition line 107 (replaces existing code).

### Replace vanilla line 38

**Review locally.** Moon Edition line 38 (replaces existing code).

<a id="source-244"></a>
## `Minecraft.World/MobEffect.h`

### Replace vanilla line 67

**Review locally.** Moon Edition line 68 (replaces existing code).

### Insert before vanilla line 36

Moon Edition line 36.

```cpp
		e_MobEffectIcon_MoonReturn,
```

<a id="source-245"></a>
## `Minecraft.World/net.minecraft.network.packet.h`

### Insert after vanilla line 111

**Review locally.** Moon Edition lines 113–119 (contains a line also found in vanilla).

### Insert before vanilla line 98

Moon Edition line 98.

```cpp
#include "SpaceCraftItemPacket.h"
```

<a id="source-246"></a>
## `Minecraft.World/net.minecraft.world.entity.item.h`

### Insert after vanilla line 14

Moon Edition lines 15–17.

```cpp
#include "Rocket.h"
#include "Buggy.h"
#include "RocketItem.h"
```

<a id="source-247"></a>
## `Minecraft.World/net.minecraft.world.entity.monster.h`

### Insert after vanilla line 26

Moon Edition lines 27–30.

```cpp

#include "EvolvedSpider.h"
#include "EvolvedZombie.h"
#include "EvolvedSkeleton.h"
```

<a id="source-248"></a>
## `Minecraft.World/net.minecraft.world.entity.npc.h`

### Insert before vanilla line 5

Moon Edition line 5.

```cpp
#include "AlienVillager.h"
```

<a id="source-249"></a>
## `Minecraft.World/net.minecraft.world.inventory.h`

### Insert after vanilla line 32

Moon Edition line 34.

```cpp
#include "OxygenatorMenu.h"
```

### Insert before vanilla line 11

Moon Edition line 11.

```cpp
#include "SpaceCraftingMenu.h"
```

<a id="source-250"></a>
## `Minecraft.World/net.minecraft.world.item.crafting.h`

### Insert before vanilla line 14

Moon Edition lines 16–17.

```cpp
#include "SpaceShapedRecipy.h"
#include "SpaceShapelessRecipy.h"
```

### Insert before vanilla line 5

Moon Edition lines 5–6.

```cpp
#include "SpaceRecipes.h"
#include "SpaceRecipy.h"
```

<a id="source-251"></a>
## `Minecraft.World/net.minecraft.world.item.h`

### Insert after vanilla line 87

Moon Edition lines 88–91.

```cpp

#include "StringItem.h"
#include "CannedFoodItem.h"
#include "BuggyItem.h"
```

<a id="source-252"></a>
## `Minecraft.World/net.minecraft.world.level.biome.h`

### Insert after vanilla line 32

Moon Edition lines 33–34.

```cpp

#include "MoonBiome.h"
```

<a id="source-253"></a>
## `Minecraft.World/net.minecraft.world.level.dimension.h`

### Insert after vanilla line 6

Moon Edition line 7.

```cpp
#include "MoonDimension.h"
```

<a id="source-254"></a>
## `Minecraft.World/net.minecraft.world.level.levelgen.feature.h`

### Insert after vanilla line 37

Moon Edition lines 38–39.

```cpp
#include "MoonMonsterRoomFeature.h"
#include "CraterFeature.h"
```

<a id="source-255"></a>
## `Minecraft.World/net.minecraft.world.level.levelgen.h`

### Insert before vanilla line 14

Moon Edition line 14.

```cpp
#include "MoonLevelRandomLevelSource.h"
```

<a id="source-256"></a>
## `Minecraft.World/net.minecraft.world.level.levelgen.structure.h`

### Insert after vanilla line 20

Moon Edition lines 21–23.

```cpp
#include "MoonMineShaftFeature.h"
#include "MoonMineShaftPieces.h"
#include "MoonMineShaftStart.h"
```

<a id="source-257"></a>
## `Minecraft.World/net.minecraft.world.level.tile.entity.h`

### Insert after vanilla line 22

Moon Edition line 23.

```cpp
#include "OxygenatorTileEntity.h"
```

<a id="source-258"></a>
## `Minecraft.World/net.minecraft.world.level.tile.h`

### Replace vanilla lines 132–133

**Review locally.** Moon Edition lines 132–136 (replaces existing code).

<a id="source-259"></a>
## `Minecraft.World/OreRecipies.cpp`

### Insert before vanilla line 34

Moon Edition lines 34–51.

```cpp

	ADD_OBJECT(map[8], Tile::titaniumBlock);
	ADD_OBJECT(map[8], new ItemInstance(Item::titaniumIngot, 9));

	ADD_OBJECT(map[9], Tile::copperBlock);
	ADD_OBJECT(map[9], new ItemInstance(Item::copperIngot, 9));

	ADD_OBJECT(map[10], Tile::tinBlock);
	ADD_OBJECT(map[10], new ItemInstance(Item::tinIngot, 9));

	ADD_OBJECT(map[11], Tile::aluminiumBlock);
	ADD_OBJECT(map[11], new ItemInstance(Item::aluminiumIngot, 9));

	ADD_OBJECT(map[12], Tile::siliconBlock);
	ADD_OBJECT(map[12], new ItemInstance(Item::rawSilicon, 9));

	ADD_OBJECT(map[13], Tile::sapphireBlock);
	ADD_OBJECT(map[13], new ItemInstance(Item::sapphire, 9));
```

<a id="source-260"></a>
## `Minecraft.World/OreRecipies.h`

### Replace vanilla line 3

**Review locally.** Moon Edition line 3 (replaces existing code).

<a id="source-261"></a>
## `Minecraft.World/OreTile.cpp`

### Insert before vanilla line 65

**Review locally.** Moon Edition lines 81–84 (contains a line also found in vanilla).

### Insert before vanilla line 64

**Review locally.** Moon Edition lines 76–79 (contains a line also found in vanilla).

### Insert before vanilla line 60

**Review locally.** Moon Edition lines 68–71 (contains a line also found in vanilla).

### Insert before vanilla line 17

Moon Edition lines 21–24.

```cpp
	if (id == Tile::moonQuartzOre_Id) return Item::netherQuartz_Id;
	if (id == Tile::sapphireOre_Id) return Item::sapphire_Id;
	if (id == Tile::cheeseOre_Id) return Item::cheese_Id;
	if (id == Tile::siliconOre_Id) return Item::rawSilicon_Id;
```

### Insert before vanilla line 10

Moon Edition lines 10–13.

```cpp
OreTile::OreTile(int id, Material* mat) : Tile(id, mat)
{
}

```

<a id="source-262"></a>
## `Minecraft.World/OreTile.h`

### Insert before vanilla line 11

Moon Edition line 11.

```cpp
	OreTile(int id, Material* mat);
```

<a id="source-263"></a>
## `Minecraft.World/Packet.cpp`

### Insert before vanilla line 146

**Review locally.** Moon Edition lines 146–154 (contains a line also found in vanilla).

<a id="source-264"></a>
## `Minecraft.World/PacketListener.cpp`

### Insert before vanilla line 493

**Review locally.** Moon Edition lines 505–519 (contains a line also found in vanilla).

### Insert before vanilla line 440

**Review locally.** Moon Edition lines 447–451 (contains a line also found in vanilla).

### Insert before vanilla line 257

**Review locally.** Moon Edition lines 257–263 (contains a line also found in vanilla).

<a id="source-265"></a>
## `Minecraft.World/PacketListener.h`

### Insert before vanilla line 230

Moon Edition lines 242–245.

```cpp

	virtual void handleRocketSoundEvent(shared_ptr<LevelRocketSoundPacket> packet);
	virtual void handleRocketSoundMoveEvent(shared_ptr<LevelRocketSoundMovePacket> packet);
	virtual void handleRocketSoundRemoveEvent(shared_ptr<LevelRocketSoundRemovePacket> packet);
```

### Insert before vanilla line 217

Moon Edition line 228.

```cpp
	virtual void handleSpaceCraftItem(shared_ptr<SpaceCraftItemPacket> packet);
```

### Insert before vanilla line 168

**Review locally.** Moon Edition lines 176–178 (contains a line also found in vanilla).

### Insert before vanilla line 114

Moon Edition lines 118–121.

```cpp

class LevelRocketSoundPacket;
class LevelRocketSoundMovePacket;
class LevelRocketSoundRemovePacket;
```

### Insert before vanilla line 100

Moon Edition line 103.

```cpp
class SpaceCraftItemPacket;
```

### Insert before vanilla line 30

**Review locally.** Moon Edition lines 30–32 (contains a line also found in vanilla).

<a id="source-266"></a>
## `Minecraft.World/ParticleTypes.h`

### Insert before vanilla line 35

Moon Edition line 40.

```cpp
	eParticleType_dripOil,
```

### Insert before vanilla line 16

Moon Edition line 20.

```cpp
	eParticleType_oil_splash,
```

### Insert before vanilla line 8

Moon Edition lines 9–11.

```cpp
	eParticleType_smokeBig,
	eParticleType_smokeMedium,
	eParticleType_fierySmoke,
```

### Insert before vanilla line 7

Moon Edition line 7.

```cpp
	eParticleType_oil_bubble,
```

<a id="source-267"></a>
## `Minecraft.World/PathFinder.cpp`

### Replace vanilla line 254

**Review locally.** Moon Edition line 254 (replaces existing code).

### Replace vanilla line 251

**Review locally.** Moon Edition line 251 (replaces existing code).

### Replace vanilla line 226

**Review locally.** Moon Edition line 226 (replaces existing code).

<a id="source-268"></a>
## `Minecraft.World/PickaxeItem.cpp`

### Replace vanilla line 57

**Review locally.** Moon Edition line 86 (replaces existing code).

### Insert before vanilla line 42

Moon Edition lines 64–70.

```cpp
	if (tile == Tile::titaniumOre || tile == Tile::titaniumBlock) return tier->getLevel() == 3;
	if (tile == Tile::siliconOre || tile == Tile::siliconBlock) return tier->getLevel() >= 2;
	if (tile == Tile::sapphireOre || tile == Tile::sapphireBlock) return tier->getLevel() >= 2;
	if (tile == Tile::tinOre || tile == Tile::tinBlock) return tier->getLevel() >= 1;
	if (tile == Tile::copperOre || tile == Tile::copperBlock) return tier->getLevel() >= 1;
	if (tile == Tile::aluminiumOre || tile == Tile::aluminiumBlock) return tier->getLevel() >= 1;
	if (tile == Tile::moonQuartzOre) return tier->getLevel() >= 1;
```

### Insert before vanilla line 33

Moon Edition lines 33–54.

```cpp
	diggables.data[22] = Tile::sapphireOre;
	diggables.data[23] = Tile::moonQuartzOre;
	diggables.data[24] = Tile::titaniumOre;
	diggables.data[25] = Tile::copperOre;
	diggables.data[26] = Tile::tinOre;
	diggables.data[27] = Tile::aluminiumOre;
	diggables.data[28] = Tile::siliconOre;
	diggables.data[29] = Tile::moonStone;
	diggables.data[30] = Tile::titaniumBlock;
	diggables.data[31] = Tile::sapphireBlock;
	diggables.data[32] = Tile::copperBlock;
	diggables.data[33] = Tile::tinBlock;
	diggables.data[34] = Tile::aluminiumBlock;
	diggables.data[35] = Tile::siliconBlock;
	diggables.data[36] = Tile::moonDungeonBricks;
	diggables.data[37] = Tile::moonDungeonMossyBricks;
	diggables.data[38] = Tile::moonDungeonCrackedBricks;
	diggables.data[39] = Tile::quartzDoor;
	diggables.data[40] = Tile::quartzFence;
	diggables.data[41] = Tile::quartzFenceGate;
	diggables.data[42] = Tile::quartzBookshelf;
	diggables.data[43] = Tile::spaceWorkbench;
```

<a id="source-269"></a>
## `Minecraft.World/PickaxeItem.h`

### Replace vanilla line 5

**Review locally.** Moon Edition line 5 (replaces existing code).

<a id="source-270"></a>
## `Minecraft.World/Player.cpp`

### Insert before vanilla line 2853

Moon Edition line 3009.

```cpp
			case Tile::quartzFenceGate_Id:
```

### Insert before vanilla line 2820

Moon Edition line 2975.

```cpp
			case Tile::quartzFenceGate_Id:
```

### Insert before vanilla line 2816

Moon Edition line 2970.

```cpp
			case Tile::quartzDoor_Id:
```

### Insert before vanilla line 2188

**Review locally.** Moon Edition lines 2253–2341 (contains a line also found in vanilla, exceeds 80 lines).

### Insert before vanilla line 2174

Moon Edition line 2238.

```cpp
			distanceStep += horizontalDistance;
```

### Replace vanilla line 2132

**Review locally.** Moon Edition line 2196 (replaces existing code).

### Insert before vanilla line 2117

**Review locally.** Moon Edition lines 2146–2180 (contains a line also found in vanilla).

### Insert before vanilla line 1520

**Review locally.** Moon Edition lines 1544–1548 (contains a line also found in vanilla).

### Insert before vanilla line 1386

Moon Edition line 1409.

```cpp
	if (riding != NULL && riding->GetType() == eTYPE_ROCKET) return false;
```

### Insert before vanilla line 1366

**Review locally.** Moon Edition lines 1384–1388 (contains a line also found in vanilla).

### Insert before vanilla line 1247

Moon Edition line 1264.

```cpp
	if ((isUnderLiquid(Material::oil)) && !EnchantmentHelper::hasWaterWorkerBonus(dynamic_pointer_cast<LivingEntity>(shared_from_this()))) speed /= 7;
```

### Insert before vanilla line 1065

Moon Edition lines 1072–1081.

```cpp
		}
	}

	if (tickCount % 20 == 0 && level->dimension->id == 2) {
		if (!inventory->getOxygenSetup()) {
			hurt(DamageSource::genericSource, 1);
		//This implies we do have an oxygen setup, so let's now check if the oxygen tank is depleted or not.
		}else if(inventory->getOxygenDamage() >= 1199) {
			//Oxygen tank is depleted, still do damage.
			hurt(DamageSource::genericSource, 1);
```

### Replace vanilla line 955

**Review locally.** Moon Edition line 962 (replaces existing code).

### Replace vanilla line 951

**Review locally.** Moon Edition lines 953–958 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 111

Moon Edition lines 111–112.

```cpp

	glassMask = shared_ptr<ItemInstance>(new ItemInstance(Tile::glass_Id, 1, 0));
```

### Replace vanilla line 81

**Review locally.** Moon Edition line 81 (replaces existing code).

<a id="source-271"></a>
## `Minecraft.World/Player.h`

### Insert before vanilla line 256

Moon Edition line 259.

```cpp
	virtual bool openOxygenator(shared_ptr<OxygenatorTileEntity> oxygenator); 
```

### Insert before vanilla line 219

Moon Edition line 221.

```cpp
	virtual bool startSpaceCrafting(int x, int y, int z);				
```

### Replace vanilla line 116

**Review locally.** Moon Edition line 118 (replaces existing code).

### Insert before vanilla line 62

Moon Edition line 63.

```cpp
	shared_ptr<ItemInstance> glassMask;
```

### Insert before vanilla line 25

Moon Edition line 25.

```cpp
class OxygenatorTileEntity;
```

<a id="source-272"></a>
## `Minecraft.World/PortalForcer.cpp`

### Insert before vanilla line 8

**Review locally.** Moon Edition line 8 (contains a line also found in vanilla).

<a id="source-273"></a>
## `Minecraft.World/QuartzBlockTile.cpp`

### Replace vanilla line 21

**Review locally.** Moon Edition line 21 (replaces existing code).

<a id="source-274"></a>
## `Minecraft.World/Recipes.cpp`

### Insert before vanilla line 995

**Review locally.** Moon Edition lines 1115–1128 (contains a line also found in vanilla).

### Insert before vanilla line 906

**Review locally.** Moon Edition lines 1017–1025 (contains a line also found in vanilla).

### Insert before vanilla line 689

**Review locally.** Moon Edition lines 784–799 (contains a line also found in vanilla).

### Insert before vanilla line 650

**Review locally.** Moon Edition lines 737–744 (contains a line also found in vanilla).

### Insert before vanilla line 576

**Review locally.** Moon Edition lines 641–662 (contains a line also found in vanilla).

### Insert before vanilla line 383

**Review locally.** Moon Edition lines 434–447 (contains a line also found in vanilla).

### Replace vanilla line 239

**Review locally.** Moon Edition lines 272–290 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 197

**Review locally.** Moon Edition lines 221–229 (contains a line also found in vanilla).

### Insert before vanilla line 181

**Review locally.** Moon Edition lines 197–204 (contains a line also found in vanilla).

### Insert before vanilla line 155

**Review locally.** Moon Edition lines 163–170 (contains a line also found in vanilla).

### Insert before vanilla line 141

**Review locally.** Moon Edition lines 141–148 (contains a line also found in vanilla).

<a id="source-275"></a>
## `Minecraft.World/ResultSlot.cpp`

### Insert before vanilla line 51

Moon Edition lines 51–52.

```cpp
	else if (carried->id == Tile::quartzBookshelf_Id)			player->awardStat(GenericStats::bookcase(), GenericStats::param_bookcase());
	else if (carried->id == Item::buggy_Id)			player->awardStat(GenericStats::moonBuggyAchievement(), GenericStats::param_moonBuggyAchievement());
```

<a id="source-276"></a>
## `Minecraft.World/SandFeature.cpp`

### Replace vanilla line 47

**Review locally.** Moon Edition line 48 (replaces existing code).

### Replace vanilla line 14

**Review locally.** Moon Edition line 15 (replaces existing code).

### Insert before vanilla line 5

**Review locally.** Moon Edition line 5 (contains a line also found in vanilla).

<a id="source-277"></a>
## `Minecraft.World/SavedDataStorage.cpp`

### Insert before vanilla line 206

**Review locally.** Moon Edition lines 206–207 (contains a line also found in vanilla).

<a id="source-278"></a>
## `Minecraft.World/ShearsItem.cpp`

### Replace vanilla line 29

**Review locally.** Moon Edition line 29 (replaces existing code).

### Replace vanilla line 24

**Review locally.** Moon Edition line 24 (replaces existing code).

### Replace vanilla line 14

**Review locally.** Moon Edition line 14 (replaces existing code).

<a id="source-279"></a>
## `Minecraft.World/ShovelItem.cpp`

### Insert before vanilla line 31

Moon Edition line 35.

```cpp
	if (tile == Tile::cheeseOre) return tier->getLevel() >= 1;
```

### Insert before vanilla line 21

Moon Edition lines 21–24.

```cpp
	diggables->data[10] = Tile::moonTurf;
	diggables->data[11] = Tile::moonDirt;
	diggables->data[12] = Tile::cheeseOre;
	diggables->data[13] = Tile::moonGravel;
```

<a id="source-280"></a>
## `Minecraft.World/ShovelItem.h`

### Replace vanilla line 4

**Review locally.** Moon Edition line 4 (replaces existing code).

<a id="source-281"></a>
## `Minecraft.World/Skeleton.cpp`

### Insert before vanilla line 262

**Review locally.** Moon Edition lines 264–270 (contains a line also found in vanilla).

### Insert before vanilla line 135

Moon Edition line 136.

```cpp
				}
```

### Insert before vanilla line 134

Moon Edition line 134.

```cpp
				if (helmet->id != Tile::glass_Id) {
```

<a id="source-282"></a>
## `Minecraft.World/SoundTypes.h`

### Insert before vanilla line 216

Moon Edition lines 216–222.

```cpp
	eSoundType_MOB_ROCKET_RUMBLE,
	eSoundType_MOB_ROCKET_LAUNCH,

	eSoundType_TILE_TREASURE_UNLOCK,

	eSoundType_TILE_TREASURE_LOCKED,

```

<a id="source-283"></a>
## `Minecraft.World/SpawnEggItem.cpp`

### Insert before vanilla line 138

**Review locally.** Moon Edition lines 138–147 (contains a line also found in vanilla).

<a id="source-284"></a>
## `Minecraft.World/Spider.cpp`

### Insert before vanilla line 220

**Review locally.** Moon Edition lines 220–227 (contains a line also found in vanilla).

### Replace vanilla line 102

**Review locally.** Moon Edition line 102 (replaces existing code).

### Replace vanilla line 16

**Review locally.** Moon Edition line 16 (replaces existing code, contains a line also found in vanilla).

<a id="source-285"></a>
## `Minecraft.World/stdafx.h`

### Insert before vanilla line 145

**Review locally.** Moon Edition line 147 (contains a line also found in vanilla).

### Replace vanilla line 138

**Review locally.** Moon Edition lines 139–140 (replaces existing code).

### Insert before vanilla line 56

**Review locally.** Moon Edition line 56 (contains a line also found in vanilla).

<a id="source-286"></a>
## `Minecraft.World/StoneSlabTile.cpp`

### Insert before vanilla line 50

Moon Edition lines 52–55.

```cpp
	case MOON_STONE_SLAB:
		return Tile::moonDungeonBricks->getTexture(face);
	case MOON_COBBLESTONE_SLAB:
		return Tile::cobblestone->getTexture(face, 1);
```

### Insert before vanilla line 17

Moon Edition lines 17–18.

```cpp
													IDS_TILE_STONESLAB_MOONSTONE,
													IDS_TILE_STONESLAB_MOONCOBBLESTONE
```

<a id="source-287"></a>
## `Minecraft.World/StoneSlabTile.h`

### Replace vanilla line 21

**Review locally.** Moon Edition line 23 (replaces existing code).

### Insert before vanilla line 20

Moon Edition lines 20–21.

```cpp
	static const int MOON_STONE_SLAB = 8;
	static const int MOON_COBBLESTONE_SLAB = 9;
```

<a id="source-288"></a>
## `Minecraft.World/StructureFeature.h`

### Insert before vanilla line 20

Moon Edition line 20.

```cpp
		eFeature_MoonMineshaft,
```

<a id="source-289"></a>
## `Minecraft.World/StructureFeatureIO.cpp`

### Insert before vanilla line 36

Moon Edition line 37.

```cpp
	MoonMineShaftPieces::loadStatic();
```

### Insert before vanilla line 30

Moon Edition line 30.

```cpp
	setStartId(eStructureStart_MoonMineShaftStart, MoonMineShaftStart::Create, L"MoonMineshaft");
```

<a id="source-290"></a>
## `Minecraft.World/StructureFeatureIO.h`

### Insert before vanilla line 72

Moon Edition lines 73–77.

```cpp

	eStructurePiece_MoonMineShaftRoom,
	eStructurePiece_MoonMineShaftCorridor,
	eStructurePiece_MoonMineShaftCrossing,
	eStructurePiece_MoonMineShaftStairs,
```

### Insert before vanilla line 16

Moon Edition line 16.

```cpp
	eStructureStart_MoonMineShaftStart,
```

<a id="source-291"></a>
## `Minecraft.World/StructurePiece.cpp`

### Insert before vanilla line 856

**Review locally.** Moon Edition lines 867–879 (contains a line also found in vanilla).

### Insert before vanilla line 822

Moon Edition line 832.

```cpp
			}
```

### Insert before vanilla line 816

**Review locally.** Moon Edition lines 817–825 (contains a line also found in vanilla).

### Replace vanilla line 254

**Review locally.** Moon Edition line 255 (replaces existing code).

### Insert before vanilla line 15

**Review locally.** Moon Edition line 15 (contains a line also found in vanilla).

<a id="source-292"></a>
## `Minecraft.World/StructurePiece.h`

### Insert before vanilla line 138

Moon Edition line 138.

```cpp
	void createQuartzDoor(Level* level, BoundingBox* chunkBB, Random* random, int x, int y, int z, int orientation);
```

<a id="source-293"></a>
## `Minecraft.World/StructureRecipies.cpp`

### Insert before vanilla line 100

**Review locally.** Moon Edition lines 109–116 (contains a line also found in vanilla).

### Insert before vanilla line 60

**Review locally.** Moon Edition lines 60–68 (contains a line also found in vanilla).

<a id="source-294"></a>
## `Minecraft.World/TheEndDimension.cpp`

### Insert after vanilla line 91

Moon Edition lines 92–96.

```cpp

int TheEndDimension::getXZSize()
{
	return END_LEVEL_MAX_WIDTH;
}
```

<a id="source-295"></a>
## `Minecraft.World/TheEndDimension.h`

### Insert before vanilla line 20

**Review locally.** Moon Edition lines 20–21 (contains a line also found in vanilla).

<a id="source-296"></a>
## `Minecraft.World/Throwable.cpp`

### Insert before vanilla line 265

Moon Edition line 289.

```cpp
	}
```

### Insert before vanilla line 264

**Review locally.** Moon Edition lines 283–287 (contains a line also found in vanilla).

### Insert before vanilla line 252

Moon Edition line 270.

```cpp
		}
```

### Insert before vanilla line 251

**Review locally.** Moon Edition lines 264–268 (contains a line also found in vanilla).

### Insert before vanilla line 249

**Review locally.** Moon Edition lines 258–261 (contains a line also found in vanilla).

### Insert before vanilla line 246

Moon Edition line 254.

```cpp
		bool isOil = level->checkAndHandleWater(bb->grow(0, -0.4f, 0)->shrink(0.001, 0.001, 0.001), Material::oil, shared_from_this());
```

### Replace vanilla line 241

**Review locally.** Moon Edition lines 241–249 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 8

**Review locally.** Moon Edition line 8 (replaces existing code, contains a line also found in vanilla).

<a id="source-297"></a>
## `Minecraft.World/ThrownExpBottle.cpp`

### Insert before vanilla line 26

Moon Edition line 31.

```cpp
	}
```

### Insert before vanilla line 25

**Review locally.** Moon Edition lines 25–29 (contains a line also found in vanilla).

### Replace vanilla line 7

**Review locally.** Moon Edition line 7 (replaces existing code, contains a line also found in vanilla).

<a id="source-298"></a>
## `Minecraft.World/ThrownPotion.cpp`

### Replace vanilla line 60

**Review locally.** Moon Edition lines 60–66 (replaces existing code, contains a line also found in vanilla).

### Replace vanilla line 10

**Review locally.** Moon Edition line 10 (replaces existing code, contains a line also found in vanilla).

<a id="source-299"></a>
## `Minecraft.World/Tile.cpp`

### Insert before vanilla line 940

Moon Edition line 1027.

```cpp
	Item::items[cobblestone_Id] = (new MultiTextureTileItem(Tile::cobblestone_Id - 256, Tile::cobblestone, (int*)CobblestoneTile::COBBLESTONE_NAMES, 2, IDS_TILE_STONE_BRICK))->setIconName(L"cobblestone")->setDescriptionId(IDS_TILE_STONE_BRICK)->setUseDescriptionId(IDS_DESC_STONE_BRICK);
```

### Replace vanilla line 938

**Review locally.** Moon Edition line 1025 (replaces existing code).

### Insert before vanilla line 842

Moon Edition lines 887–928.

```cpp
	Tile::moonTurf = (new MoonTurfTile(174))->setDestroyTime(0.5f)->setSoundType(Tile::SOUND_SAND)->setIconName(L"moonTurf")->setDescriptionId(IDS_TILE_MOON_TURF)->setUseDescriptionId(IDS_DESC_MOON_TURF);
	Tile::moonDirt = (new Tile(175, Material::moonDirt))->setDestroyTime(0.5f)->setSoundType(Tile::SOUND_GRAVEL)->setIconName(L"moonDirt")->setDescriptionId(IDS_TILE_MOON_DIRT)->setUseDescriptionId(IDS_DESC_MOON_DIRT);
	Tile::moonStone = (new MoonStoneTile(176))->setDestroyTime(1.5f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"moonStone")->setDescriptionId(IDS_TILE_MOON_STONE)->setUseDescriptionId(IDS_DESC_MOON_STONE);

	Tile::cheeseOre = (new OreTile(177, Material::cheese))->setDestroyTime(1.5f)->setSoundType(Tile::SOUND_GRAVEL)->setIconName(L"cheeseOre")->setDescriptionId(IDS_TILE_ORE_CHEESE)->setUseDescriptionId(IDS_DESC_ORE_CHEESE);
	Tile::titaniumOre = (new Tile(178, Material::stone))->setDestroyTime(3.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"titaniumOre")->setDescriptionId(IDS_TILE_ORE_TITANIUM)->setUseDescriptionId(IDS_DESC_ORE_TITANIUM);
	Tile::sapphireOre = (new OreTile(179))->setDestroyTime(3.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"sapphireOre")->setDescriptionId(IDS_TILE_ORE_SAPPHIRE)->setUseDescriptionId(IDS_DESC_ORE_SAPPHIRE);
	Tile::moonQuartzOre = (new OreTile(180))->setDestroyTime(1.5f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"moonQuartzOre")->setDescriptionId(IDS_TILE_ORE_MOON_QUARTZ)->setUseDescriptionId(IDS_DESC_ORE_MOON_QUARTZ);

	Tile::copperOre = (new Tile(181, Material::stone))->setDestroyTime(3.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"copperOre")->setDescriptionId(IDS_TILE_ORE_COPPER)->setUseDescriptionId(IDS_DESC_ORE_COPPER);
	Tile::tinOre = (new Tile(182, Material::stone))->setDestroyTime(3.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"tinOre")->setDescriptionId(IDS_TILE_ORE_TIN)->setUseDescriptionId(IDS_DESC_ORE_TIN);
	Tile::aluminiumOre = (new Tile(183, Material::stone))->setDestroyTime(3.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"aluminiumOre")->setDescriptionId(IDS_TILE_ORE_ALUMINIUM)->setUseDescriptionId(IDS_DESC_ORE_ALUMINIUM);
	Tile::siliconOre = (new OreTile(184))->setDestroyTime(3.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setIconName(L"siliconOre")->setDescriptionId(IDS_TILE_ORE_SILICON)->setUseDescriptionId(IDS_DESC_ORE_SILICON);

	Tile::deadTorch = (new TorchTile(185, false, true))->setBaseItemTypeAndMaterial(Item::eBaseItemType_torch, Item::eMaterial_wood)->setDestroyTime(0.0f)->setLightEmission(0.0f)->setSoundType(Tile::SOUND_WOOD)->disableMipmap()->setIconName(L"deadTorch")->setDescriptionId(IDS_TILE_DEAD_TORCH)->setUseDescriptionId(IDS_DESC_DEAD_TORCH);
	Tile::glowstoneTorch = (new TorchTile(186, false, false))->setBaseItemTypeAndMaterial(Item::eBaseItemType_torch, Item::eMaterial_wood)->setDestroyTime(0.0f)->setLightEmission(15 / 16.0f)->setSoundType(Tile::SOUND_WOOD)->disableMipmap()->setIconName(L"glowstoneTorch")->setDescriptionId(IDS_TILE_GLOWSTONE_TORCH)->setUseDescriptionId(IDS_DESC_GLOWSTONE_TORCH);

	Tile::titaniumBlock = (new MetalTile(187))->setBaseItemTypeAndMaterial(Item::eBaseItemType_block, Item::eMaterial_titanium)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"titaniumBlock")->setDescriptionId(IDS_TILE_BLOCK_TITANIUM)->setUseDescriptionId(IDS_DESC_BLOCK_TITANIUM);
	Tile::sapphireBlock = (new MetalTile(188))->setBaseItemTypeAndMaterial(Item::eBaseItemType_block, Item::eMaterial_sapphire)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"sapphireBlock")->setDescriptionId(IDS_TILE_BLOCK_SAPPHIRE)->setUseDescriptionId(IDS_DESC_BLOCK_SAPPHIRE);
	Tile::copperBlock = (new MetalTile(189))->setBaseItemTypeAndMaterial(Item::eBaseItemType_block, Item::eMaterial_copper)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"copperBlock")->setDescriptionId(IDS_TILE_BLOCK_COPPER)->setUseDescriptionId(IDS_DESC_BLOCK_COPPER);
	Tile::tinBlock = (new MetalTile(190))->setBaseItemTypeAndMaterial(Item::eBaseItemType_block, Item::eMaterial_tin)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"tinBlock")->setDescriptionId(IDS_TILE_BLOCK_TIN)->setUseDescriptionId(IDS_DESC_BLOCK_TIN);
	Tile::aluminiumBlock = (new MetalTile(191))->setBaseItemTypeAndMaterial(Item::eBaseItemType_block, Item::eMaterial_aluminium)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"aluminiumBlock")->setDescriptionId(IDS_TILE_BLOCK_ALUMINIUM)->setUseDescriptionId(IDS_DESC_BLOCK_ALUMINIUM);
	Tile::siliconBlock = (new MetalTile(192))->setBaseItemTypeAndMaterial(Item::eBaseItemType_block, Item::eMaterial_silicon)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"siliconBlock")->setDescriptionId(IDS_TILE_BLOCK_SILICON)->setUseDescriptionId(IDS_DESC_BLOCK_SILICON);
	Tile::moonDungeonBricks = (new Tile(193, Material::stone))->setBaseItemTypeAndMaterial(Item::eBaseItemType_structblock, Item::eMaterial_stoneSmooth)->setDestroyTime(1.5f)->setExplodeable(10)->setSoundType(SOUND_STONE)->setIconName(L"moonDungeonBricks")->setDescriptionId(IDS_TILE_MOON_DUNGEON_BRICKS)->setUseDescriptionId(IDS_DESC_MOON_DUNGEON_BRICKS);
	Tile::moonDungeonMossyBricks = (new Tile(194, Material::stone))->setBaseItemTypeAndMaterial(Item::eBaseItemType_structblock, Item::eMaterial_stoneSmooth)->setDestroyTime(1.5f)->setExplodeable(10)->setSoundType(SOUND_STONE)->setIconName(L"moonDungeonMossyBricks")->setDescriptionId(IDS_TILE_MOON_DUNGEON_BRICKS_MOSSY)->setUseDescriptionId(IDS_DESC_MOON_DUNGEON_BRICKS);
	Tile::moonDungeonCrackedBricks = (new Tile(195, Material::stone))->setBaseItemTypeAndMaterial(Item::eBaseItemType_structblock, Item::eMaterial_stoneSmooth)->setDestroyTime(1.5f)->setExplodeable(10)->setSoundType(SOUND_STONE)->setIconName(L"moonDungeonCrackedBricks")->setDescriptionId(IDS_TILE_MOON_DUNGEON_BRICKS_CRACKED)->setUseDescriptionId(IDS_DESC_MOON_DUNGEON_BRICKS);
	Tile::quartzDoor = (new DoorTile(196, Material::quartz))->setDestroyTime(3.0f)->setSoundType(Tile::SOUND_STONE)->setIconName(L"door_quartz")->setDescriptionId(IDS_TILE_DOOR_QUARTZ)->setNotCollectStatistics()->sendTileData()->setUseDescriptionId(IDS_DESC_DOOR_QUARTZ);
	Tile::quartzFence = (new FenceTile(197, L"quartz_block_chiseled", Material::quartz))->setBaseItemTypeAndMaterial(Item::eBaseItemType_fence, Item::eMaterial_quartz)->setDestroyTime(2.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_STONE)->setDescriptionId(IDS_TILE_QUARTZ_FENCE)->setUseDescriptionId(IDS_DESC_FENCE);
	Tile::quartzFenceGate = (new FenceGateTile(198, Material::quartz))->setBaseItemTypeAndMaterial(Item::eBaseItemType_fenceGate, Item::eMaterial_quartz)->setDestroyTime(2.0f)->setExplodeable(10)->setSoundType(SOUND_STONE)->setIconName(L"quartzFenceGate")->setDescriptionId(IDS_TILE_QUARTZ_FENCE_GATE)->sendTileData()->setUseDescriptionId(IDS_DESC_FENCE_GATE);
	Tile::quartzBookshelf = (new BookshelfTile(199, Material::quartz))->setBaseItemTypeAndMaterial(Item::eBaseItemType_paper, Item::eMaterial_bookshelf)->setDestroyTime(1.5f)->setSoundType(Tile::SOUND_STONE)->setIconName(L"quartzBookshelf")->setDescriptionId(IDS_TILE_QUARTZ_BOOKSHELF)->setUseDescriptionId(IDS_DESC_BOOKSHELF);
	Tile::greenWeb = (new WebTile(200))->setLightBlock(1)->setDestroyTime(4.0f)->setIconName(L"greenWeb")->setDescriptionId(IDS_TILE_GREEN_WEB)->setUseDescriptionId(IDS_DESC_GREEN_WEB);
	Tile::cheeseBlock = (new CakeTile(201, true))->setBaseItemTypeAndMaterial(Item::eBaseItemType_artisan, Item::eMaterial_artisan)->setDestroyTime(0.5f)->setSoundType(Tile::SOUND_CLOTH)->setIconName(L"cheese_block")->setDescriptionId(IDS_TILE_CAKE)->setNotCollectStatistics()->sendTileData()->setIconName(L"cheeseBlock")->setDescriptionId(IDS_TILE_CHEESE_BLOCK)->setUseDescriptionId(IDS_DESC_CHEESE_BLOCK);

	Tile::treasureChest = static_cast<TreasureChestTile*>((new TreasureChestTile(202, ChestTile::TYPE_BASIC))->setBaseItemTypeAndMaterial(Item::eBaseItemType_chest, Item::eMaterial_wood)->setIndestructible()->setExplodeable(6000000)->setSoundType(Tile::SOUND_STONE)->setIconName(L"treasureChest")->setDescriptionId(IDS_TILE_TREASURE_CHEST)->sendTileData()->setUseDescriptionId(IDS_DESC_TREASURE_CHEST));
	Tile::oil = static_cast<LiquidTile*>((new LiquidTileDynamic(203, Material::oil))->setDestroyTime(100.0f)->setLightBlock(3)->setIconName(L"oil_flow")->setDescriptionId(IDS_TILE_OIL)->setNotCollectStatistics()->sendTileData()->setUseDescriptionId(IDS_DESC_OIL));
	Tile::calmOil = (new LiquidTileStatic(204, Material::oil))->setDestroyTime(100.0f)->setLightBlock(3)->setIconName(L"oil_still")->setDescriptionId(IDS_TILE_OIL)->setNotCollectStatistics()->sendTileData()->setUseDescriptionId(IDS_DESC_OIL);
	Tile::spaceWorkbench = (new WorkbenchTile(205, Material::metal))->setBaseItemTypeAndMaterial(Item::eBaseItemType_device, Item::eMaterial_iron)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"spaceWorkbench")->setDescriptionId(IDS_TILE_SPACE_WORKBENCH)->setUseDescriptionId(IDS_DESC_SPACE_WORKBENCH);
	Tile::oxygenator = (new OxygenatorTile(206))->setBaseItemTypeAndMaterial(Item::eBaseItemType_device, Item::eMaterial_iron)->setDestroyTime(5.0f)->setExplodeable(10)->setSoundType(Tile::SOUND_METAL)->setIconName(L"oxygenator")->setDescriptionId(IDS_TILE_OXYGENATOR)->setUseDescriptionId(IDS_DESC_OXYGENATOR);
	Tile::moonStoneStairs =(new StairTile(207, Tile::moonDungeonBricks,0))			->setBaseItemTypeAndMaterial(Item::eBaseItemType_stairs,	Item::eMaterial_stone)		->setIconName(L"stairsMoonStone")->setDescriptionId(IDS_TILE_MOON_STONE_STAIRS)				->sendTileData()->setUseDescriptionId(IDS_DESC_STAIRS);
	Tile::moonCobblestoneStairs =(new StairTile(208, Tile::cobblestone,1))			->setBaseItemTypeAndMaterial(Item::eBaseItemType_stairs,	Item::eMaterial_stone)		->setIconName(L"stairsMoonCobblestone")->setDescriptionId(IDS_TILE_MOON_COBBLESTONE_STAIRS)				->sendTileData()->setUseDescriptionId(IDS_DESC_STAIRS);

	Tile::moonGravel = (new GravelTile(209))							->setDestroyTime(0.6f)->setSoundType(Tile::SOUND_GRAVEL)->setIconName(L"moonGravel")->setDescriptionId(IDS_TILE_MOON_GRAVEL)->setUseDescriptionId(IDS_DESC_GRAVEL);
```

### Replace vanilla line 494

**Review locally.** Moon Edition line 539 (replaces existing code).

### Replace vanilla line 344

**Review locally.** Moon Edition line 389 (replaces existing code).

### Replace vanilla line 264

**Review locally.** Moon Edition line 309 (replaces existing code).

### Insert before vanilla line 223

Moon Edition lines 223–267.

```cpp
Tile *Tile::moonTurf = NULL;
Tile *Tile::moonDirt = NULL;
Tile *Tile::moonStone = NULL;

Tile *Tile::cheeseOre = NULL;
Tile *Tile::titaniumOre = NULL;
Tile *Tile::sapphireOre = NULL;
Tile *Tile::moonQuartzOre = NULL;

Tile *Tile::tinOre = NULL;
Tile *Tile::copperOre = NULL;
Tile *Tile::aluminiumOre = NULL;
Tile *Tile::siliconOre = NULL;

Tile *Tile::deadTorch = NULL;
Tile *Tile::glowstoneTorch = NULL;

Tile *Tile::titaniumBlock = NULL;
Tile *Tile::sapphireBlock = NULL;
Tile *Tile::copperBlock = NULL;
Tile *Tile::tinBlock = NULL;
Tile *Tile::aluminiumBlock = NULL;
Tile *Tile::siliconBlock = NULL;
Tile *Tile::moonDungeonBricks = NULL;
Tile *Tile::moonDungeonMossyBricks = NULL;
Tile *Tile::moonDungeonCrackedBricks = NULL;
Tile *Tile::quartzDoor = NULL;
Tile *Tile::quartzFence = NULL;
Tile *Tile::quartzFenceGate = NULL;
Tile *Tile::quartzBookshelf = NULL;
Tile *Tile::greenWeb = NULL;

Tile *Tile::cheeseBlock = NULL;

Tile *Tile::treasureChest = NULL;
LiquidTile *Tile::oil = NULL;
Tile *Tile::calmOil = NULL;
Tile *Tile::spaceWorkbench = NULL;
Tile *Tile::oxygenator = NULL;

Tile *Tile::moonStoneStairs = NULL;
Tile *Tile::moonCobblestoneStairs = NULL;

Tile *Tile::moonGravel = NULL;

```

<a id="source-300"></a>
## `Minecraft.World/Tile.h`

### Insert before vanilla line 543

Moon Edition lines 586–629.

```cpp

	static Tile *moonTurf;
	static Tile *moonDirt;
	static Tile *moonStone;

	static Tile *copperOre;
	static Tile *aluminiumOre;
	static Tile *tinOre;
	static Tile *siliconOre;

	static Tile *cheeseOre;
	static Tile *titaniumOre;
	static Tile *sapphireOre;
	static Tile *moonQuartzOre;

	static Tile *deadTorch;
	static Tile *glowstoneTorch;

	static Tile *titaniumBlock;
	static Tile *sapphireBlock;
	static Tile *copperBlock;
	static Tile *tinBlock;
	static Tile *aluminiumBlock;
	static Tile *siliconBlock;
	static Tile *moonDungeonBricks;
	static Tile *moonDungeonMossyBricks;
	static Tile *moonDungeonCrackedBricks;
	static Tile *quartzDoor;
	static Tile *quartzFence;
	static Tile *quartzFenceGate;
	static Tile *quartzBookshelf;
	static Tile *greenWeb;
	static Tile *cheeseBlock;

	static Tile *treasureChest;
	static LiquidTile *oil;
	static Tile *calmOil;
	static Tile *spaceWorkbench;
	static Tile *oxygenator;

	static Tile *moonStoneStairs;
	static Tile *moonCobblestoneStairs;

	static Tile *moonGravel;
```

### Insert before vanilla line 368

Moon Edition lines 368–410.

```cpp
	static const int moonTurf_Id = 174;
	static const int moonDirt_Id = 175;
	static const int moonStone_Id = 176;

	static const int cheeseOre_Id = 177;
	static const int titaniumOre_Id = 178;
	static const int sapphireOre_Id = 179;
	static const int moonQuartzOre_Id = 180;

	static const int copperOre_Id = 181;
	static const int tinOre_Id = 182;
	static const int aluminiumOre_Id = 183;
	static const int siliconOre_Id = 184;

	static const int deadTorch_Id = 185;
	static const int glowstoneTorch_Id = 186;

	static const int titaniumBlock_Id = 187;
	static const int sapphireBlock_Id = 188;
	static const int copperBlock_Id = 189;
	static const int tinBlock_Id = 190;
	static const int aluminiumBlock_Id = 191;
	static const int siliconBlock_Id = 192;
	static const int moonDungeonBricks_Id = 193;
	static const int moonDungeonMossyBricks_Id = 194;
	static const int moonDungeonCrackedBricks_Id = 195;
	static const int quartzDoor_Id = 196;
	static const int quartzFence_Id = 197;
	static const int quartzFenceGate_Id = 198;
	static const int quartzBookshelf_Id = 199;
	static const int greenWeb_Id = 200;
	static const int cheeseBlock_Id = 201;

	static const int treasureChest_Id = 202;
	static const int oil_Id = 203;
	static const int calmOil_Id = 204;
	static const int spaceWorkbench_Id = 205;
	static const int oxygenator_Id = 206;

	static const int moonStoneStairs_Id = 207;
	static const int moonCobblestoneStairs_Id = 208;

	static const int moonGravel_Id = 209;
```

<a id="source-301"></a>
## `Minecraft.World/TileEntity.cpp`

### Insert before vanilla line 35

Moon Edition line 35.

```cpp
	TileEntity::setId(OxygenatorTileEntity::create, eTYPE_OXYGENATORTILEENTITY, L"Oxygenator");
```

<a id="source-302"></a>
## `Minecraft.World/TileUpdatePacket.cpp`

### Replace vanilla line 24

**Review locally.** Moon Edition lines 24–29 (replaces existing code).

<a id="source-303"></a>
## `Minecraft.World/ToolRecipies.cpp`

### Insert before vanilla line 61

Moon Edition lines 69–70.

```cpp
	ADD_OBJECT(map[4], Item::sapphireHoe);
	ADD_OBJECT(map[4], Item::titaniumHoe);
```

### Insert before vanilla line 55

Moon Edition lines 61–62.

```cpp
	ADD_OBJECT(map[3], Item::sapphireHatchet);
	ADD_OBJECT(map[3], Item::titaniumHatchet);
```

### Insert before vanilla line 49

Moon Edition lines 53–54.

```cpp
	ADD_OBJECT(map[2], Item::sapphireShovel);
	ADD_OBJECT(map[2], Item::titaniumShovel);
```

### Insert before vanilla line 43

Moon Edition lines 45–46.

```cpp
	ADD_OBJECT(map[1], Item::sapphirePickaxe);
	ADD_OBJECT(map[1], Item::titaniumPickaxe);
```

### Insert before vanilla line 37

Moon Edition lines 37–38.

```cpp
	ADD_OBJECT(map[0], Item::sapphire);
	ADD_OBJECT(map[0], Item::titaniumIngot);
```

<a id="source-304"></a>
## `Minecraft.World/TorchTile.cpp`

### Insert before vanilla line 249

**Review locally.** Moon Edition lines 279–297 (contains a line also found in vanilla).

### Insert before vanilla line 243

Moon Edition line 272.

```cpp
		}
```

### Insert before vanilla line 242

Moon Edition lines 269–270.

```cpp
		}
		if (isFlaming) {
```

### Insert before vanilla line 241

Moon Edition line 267.

```cpp
		if (isFlaming || burntOut) {
```

### Insert before vanilla line 238

Moon Edition line 263.

```cpp
		}
```

### Insert before vanilla line 237

Moon Edition lines 260–261.

```cpp
		}
		if (isFlaming) {
```

### Insert before vanilla line 236

Moon Edition line 258.

```cpp
		if (isFlaming || burntOut) {
```

### Insert before vanilla line 233

Moon Edition line 254.

```cpp
		}
```

### Insert before vanilla line 232

Moon Edition lines 251–252.

```cpp
		}
		if (isFlaming) {
```

### Insert before vanilla line 231

Moon Edition line 249.

```cpp
		if (isFlaming || burntOut) {
```

### Insert before vanilla line 228

Moon Edition line 245.

```cpp
		}
```

### Insert before vanilla line 227

Moon Edition lines 242–243.

```cpp
		}
		if (isFlaming) {
```

### Insert before vanilla line 226

Moon Edition line 240.

```cpp
		if (isFlaming || burntOut) {
```

### Insert before vanilla line 223

Moon Edition line 236.

```cpp
		}
```

### Insert before vanilla line 222

Moon Edition lines 233–234.

```cpp
		}
		if (isFlaming) {
```

### Insert before vanilla line 221

Moon Edition line 231.

```cpp
		if (isFlaming || burntOut) {
```

### Insert before vanilla line 9

Moon Edition lines 17–18.

```cpp
	this->isFlaming = true;
	this->burntOut = false;
```

### Insert before vanilla line 6

**Review locally.** Moon Edition lines 6–13 (contains a line also found in vanilla).

<a id="source-305"></a>
## `Minecraft.World/TorchTile.h`

### Insert before vanilla line 39

**Review locally.** Moon Edition line 44 (contains a line also found in vanilla).

### Insert before vanilla line 28

**Review locally.** Moon Edition line 32 (contains a line also found in vanilla).

### Insert before vanilla line 12

Moon Edition line 15.

```cpp
	TorchTile(int id, bool hasFlames, bool isBurntOut);
```

### Insert before vanilla line 11

**Review locally.** Moon Edition lines 11–13 (contains a line also found in vanilla).

<a id="source-306"></a>
## `Minecraft.World/TradeWithPlayerGoal.cpp`

### Replace vanilla line 50

**Review locally.** Moon Edition lines 89–94 (replaces existing code).

### Replace vanilla line 45

**Review locally.** Moon Edition lines 79–84 (replaces existing code).

### Insert before vanilla line 39

**Review locally.** Moon Edition lines 48–72 (contains a line also found in vanilla).

### Insert before vanilla line 16

Moon Edition line 24.

```cpp
	if (mob != NULL) {
```

### Insert before vanilla line 11

**Review locally.** Moon Edition lines 11–18 (contains a line also found in vanilla).

<a id="source-307"></a>
## `Minecraft.World/TradeWithPlayerGoal.h`

### Insert before vanilla line 14

Moon Edition line 16.

```cpp
	TradeWithPlayerGoal(AlienVillager* alienVillager);
```

### Insert before vanilla line 11

Moon Edition line 12.

```cpp
	AlienVillager* alienVillager; // This is the owner of the goal
```

### Insert before vanilla line 6

Moon Edition line 6.

```cpp
class AlienVillager;
```

<a id="source-308"></a>
## `Minecraft.World/Village.cpp`

### Insert before vanilla line 451

Moon Edition line 462.

```cpp
	tag->putInt(L"AlienPopSize", alienPopulationSize);
```

### Insert before vanilla line 419

Moon Edition line 429.

```cpp
	alienPopulationSize = tag->getInt(L"AlienPopSize");
```

### Replace vanilla line 359

**Review locally.** Moon Edition line 369 (replaces existing code).

### Insert before vanilla line 167

Moon Edition lines 172–176.

```cpp
}

int Village::getAlienPopulationSize()
{
	return alienPopulationSize;
```

### Replace vanilla line 137

**Review locally.** Moon Edition line 142 (replaces existing code).

### Insert before vanilla line 135

Moon Edition lines 138–139.

```cpp
	alienPopulationSize = alienVillagers->size();
	delete alienVillagers;
```

### Insert before vanilla line 134

Moon Edition line 136.

```cpp
	vector<shared_ptr<Entity> >* alienVillagers = level->getEntitiesOfClass(typeid(AlienVillager), AABB::newTemp(center->x - radius, center->y - 4, center->z - radius, center->x + radius, center->y + 4, center->z + radius));
```

### Insert before vanilla line 39

Moon Edition line 40.

```cpp
	alienPopulationSize = 0;
```

### Insert before vanilla line 25

Moon Edition line 25.

```cpp
	alienPopulationSize = 0;
```

<a id="source-309"></a>
## `Minecraft.World/Village.h`

### Insert before vanilla line 52

Moon Edition line 53.

```cpp
	int getAlienPopulationSize();
```

### Insert before vanilla line 15

Moon Edition line 15.

```cpp
	int alienPopulationSize;
```

<a id="source-310"></a>
## `Minecraft.World/VillageFeature.cpp`

### Insert before vanilla line 17

Moon Edition line 17.

```cpp
	allowedBiomes.push_back(Biome::moon);
```

<a id="source-311"></a>
## `Minecraft.World/VillagePieces.cpp`

### Replace vanilla line 1978

**Review locally.** Moon Edition line 2251 (replaces existing code).

### Insert before vanilla line 1943

**Review locally.** Moon Edition lines 2202–2215 (contains a line also found in vanilla).

### Insert before vanilla line 1871

**Review locally.** Moon Edition lines 2126–2129 (contains a line also found in vanilla).

### Replace vanilla line 1861

**Review locally.** Moon Edition line 2116 (replaces existing code).

### Insert before vanilla line 1858

Moon Edition line 2112.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1828

**Review locally.** Moon Edition lines 2072–2081 (contains a line also found in vanilla).

### Replace vanilla line 1805

**Review locally.** Moon Edition line 2049 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 1763

**Review locally.** Moon Edition lines 2003–2006 (contains a line also found in vanilla).

### Replace vanilla line 1756

**Review locally.** Moon Edition line 1996 (replaces existing code).

### Insert before vanilla line 1753

Moon Edition line 1992.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1747

Moon Edition line 1985.

```cpp
	}
```

### Insert before vanilla line 1746

**Review locally.** Moon Edition lines 1980–1983 (contains a line also found in vanilla).

### Insert before vanilla line 1717

Moon Edition line 1950.

```cpp
			}
```

### Insert before vanilla line 1716

**Review locally.** Moon Edition lines 1944–1948 (contains a line also found in vanilla).

### Insert before vanilla line 1619

**Review locally.** Moon Edition lines 1843–1846 (contains a line also found in vanilla).

### Replace vanilla line 1613

**Review locally.** Moon Edition line 1837 (replaces existing code).

### Insert before vanilla line 1611

Moon Edition line 1834.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1606

Moon Edition lines 1797–1828.

```cpp

	moonTreasureItems = WeighedTreasureArray(30);
	moonTreasureItems[0] = new WeighedTreasure(Item::sapphire_Id, 0, 1, 12, 10);
	moonTreasureItems[1] = new WeighedTreasure(Item::titaniumIngot_Id, 0, 1, 2, 5);
	moonTreasureItems[2] = new WeighedTreasure(Item::cheese_Id, 0, 1, 15, 10);
	moonTreasureItems[3] = new WeighedTreasure(Item::netherQuartz_Id, 0, 1, 25, 10);
	moonTreasureItems[4] = new WeighedTreasure(Item::oxygenTank_Id, 0, 1, 1, 5);
	moonTreasureItems[5] = new WeighedTreasure(Item::cheeseburger_Id, 0, 1, 2, 7);
	moonTreasureItems[6] = new WeighedTreasure(Item::poutine_Id, 0, 1, 1, 5);
	moonTreasureItems[7] = new WeighedTreasure(Item::apple_gold_Id, 0, 1, 1, 10);
	moonTreasureItems[8] = new WeighedTreasure(Item::apple_gold_Id, 1, 1, 1, 7);
	moonTreasureItems[9] = new WeighedTreasure(Item::nameTag_Id, 0, 1, 1, 7);
	moonTreasureItems[10] = new WeighedTreasure(Item::diamond_Id, 0, 1, 10, 10);
	moonTreasureItems[11] = new WeighedTreasure(Item::sword_diamond_Id, 0, 1, 1, 3);
	moonTreasureItems[12] = new WeighedTreasure(Item::pickAxe_diamond_Id, 0, 1, 1, 3);
	moonTreasureItems[13] = new WeighedTreasure(Item::hatchet_diamond_Id, 0, 1, 1, 3);
	moonTreasureItems[14] = new WeighedTreasure(Item::hoe_diamond_Id, 0, 1, 1, 3);
	moonTreasureItems[15] = new WeighedTreasure(Item::shovel_diamond_Id, 0, 1, 1, 3);
	moonTreasureItems[16] = new WeighedTreasure(Item::dehydratedApple_Id, 0, 1, 3, 10);
	moonTreasureItems[17] = new WeighedTreasure(Item::dehydratedCarrot_Id, 0, 1, 3, 10);
	moonTreasureItems[18] = new WeighedTreasure(Item::dehydratedMelon_Id, 0, 1, 3, 10);
	moonTreasureItems[19] = new WeighedTreasure(Item::dehydratedPotato_Id, 0, 1, 3, 10);
	moonTreasureItems[20] = new WeighedTreasure(Item::cannedBeef_Id, 0, 1, 3, 10);
	moonTreasureItems[21] = new WeighedTreasure(Item::sapphireHelmet_Id, 0, 1, 1, 3);
	moonTreasureItems[22] = new WeighedTreasure(Item::sapphireChestplate_Id, 0, 1, 1, 3);
	moonTreasureItems[23] = new WeighedTreasure(Item::sapphireLeggings_Id, 0, 1, 1, 3);
	moonTreasureItems[24] = new WeighedTreasure(Item::sapphireBoots_Id, 0, 1, 1, 3);
	moonTreasureItems[25] = new WeighedTreasure(Item::sapphireSword_Id, 0, 1, 1, 3);
	moonTreasureItems[26] = new WeighedTreasure(Item::sapphirePickaxe_Id, 0, 1, 1, 3);
	moonTreasureItems[27] = new WeighedTreasure(Item::sapphireHatchet_Id, 0, 1, 1, 3);
	moonTreasureItems[28] = new WeighedTreasure(Item::sapphireShovel_Id, 0, 1, 1, 3);
	moonTreasureItems[29] = new WeighedTreasure(Item::sapphireHoe_Id, 0, 1, 1, 3);
```

### Replace vanilla line 1587

**Review locally.** Moon Edition line 1778 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 1556

Moon Edition line 1746.

```cpp
	}
```

### Insert before vanilla line 1555

**Review locally.** Moon Edition lines 1741–1744 (contains a line also found in vanilla).

### Insert before vanilla line 1429

**Review locally.** Moon Edition lines 1611–1614 (contains a line also found in vanilla).

### Replace vanilla line 1423

**Review locally.** Moon Edition line 1605 (replaces existing code).

### Insert before vanilla line 1421

Moon Edition line 1602.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1411

**Review locally.** Moon Edition lines 1589–1591 (contains a line also found in vanilla).

### Replace vanilla line 1392

**Review locally.** Moon Edition lines 1565–1570 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 1383

Moon Edition line 1555.

```cpp
	}
```

### Insert before vanilla line 1382

**Review locally.** Moon Edition lines 1550–1553 (contains a line also found in vanilla).

### Insert before vanilla line 1283

**Review locally.** Moon Edition lines 1447–1450 (contains a line also found in vanilla).

### Replace vanilla line 1279

**Review locally.** Moon Edition line 1443 (replaces existing code).

### Insert before vanilla line 1277

Moon Edition line 1440.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1254

Moon Edition line 1416.

```cpp
	}
```

### Insert before vanilla line 1253

**Review locally.** Moon Edition lines 1411–1414 (contains a line also found in vanilla).

### Insert before vanilla line 1164

**Review locally.** Moon Edition lines 1318–1321 (contains a line also found in vanilla).

### Replace vanilla line 1158

**Review locally.** Moon Edition line 1312 (replaces existing code).

### Insert before vanilla line 1156

Moon Edition line 1309.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1151

Moon Edition line 1303.

```cpp
	}
```

### Insert before vanilla line 1150

**Review locally.** Moon Edition lines 1298–1301 (contains a line also found in vanilla).

### Insert before vanilla line 1128

Moon Edition line 1275.

```cpp
	}
```

### Insert before vanilla line 1127

**Review locally.** Moon Edition lines 1270–1273 (contains a line also found in vanilla).

### Insert before vanilla line 1022

**Review locally.** Moon Edition lines 1161–1164 (contains a line also found in vanilla).

### Replace vanilla line 1017

**Review locally.** Moon Edition line 1156 (replaces existing code).

### Insert before vanilla line 1015

Moon Edition line 1153.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 1010

Moon Edition line 1147.

```cpp
	}
```

### Insert before vanilla line 1009

**Review locally.** Moon Edition lines 1142–1145 (contains a line also found in vanilla).

### Insert before vanilla line 986

Moon Edition line 1118.

```cpp
	}
```

### Insert before vanilla line 985

**Review locally.** Moon Edition lines 1113–1116 (contains a line also found in vanilla).

### Insert before vanilla line 880

**Review locally.** Moon Edition lines 1003–1007 (contains a line also found in vanilla).

### Replace vanilla line 875

**Review locally.** Moon Edition line 998 (replaces existing code).

### Insert before vanilla line 873

Moon Edition line 995.

```cpp
	isLunarVillage = false;
```

### Replace vanilla line 737

**Review locally.** Moon Edition line 859 (replaces existing code).

### Replace vanilla line 723

**Review locally.** Moon Edition line 845 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 722

**Review locally.** Moon Edition lines 839–843 (contains a line also found in vanilla).

### Insert before vanilla line 586

Moon Edition line 702.

```cpp
	this->isLunarVillage = biome == Biome::moon;
```

### Replace vanilla line 575

**Review locally.** Moon Edition line 691 (replaces existing code).

### Replace vanilla line 510

**Review locally.** Moon Edition line 626 (replaces existing code).

### Insert before vanilla line 508

**Review locally.** Moon Edition lines 622–623 (contains a line also found in vanilla).

### Replace vanilla line 494

**Review locally.** Moon Edition line 608 (replaces existing code).

### Insert before vanilla line 491

Moon Edition line 604.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 461

**Review locally.** Moon Edition lines 546–573 (contains a line also found in vanilla).

### Insert before vanilla line 443

**Review locally.** Moon Edition lines 465–527 (contains a line also found in vanilla).

### Insert before vanilla line 412

Moon Edition line 433.

```cpp
	}
```

### Insert before vanilla line 411

**Review locally.** Moon Edition lines 428–431 (contains a line also found in vanilla).

### Insert before vanilla line 400

Moon Edition line 416.

```cpp
			}
```

### Insert before vanilla line 397

**Review locally.** Moon Edition lines 407–412 (contains a line also found in vanilla).

### Insert before vanilla line 302

Moon Edition line 311.

```cpp
	isLunarVillage = tag->getBoolean(L"Lunar");
```

### Insert before vanilla line 295

Moon Edition line 303.

```cpp
	tag->putBoolean(L"Lunar", isLunarVillage);
```

### Insert before vanilla line 287

**Review locally.** Moon Edition lines 290–294 (contains a line also found in vanilla).

### Insert before vanilla line 282

Moon Edition line 284.

```cpp
	isLunarVillage = false;
```

### Replace vanilla line 278

**Review locally.** Moon Edition line 280 (replaces existing code).

### Insert before vanilla line 274

Moon Edition line 275.

```cpp
	isLunarVillage = false;
```

### Insert before vanilla line 19

Moon Edition line 19.

```cpp
WeighedTreasureArray VillagePieces::Smithy::moonTreasureItems;
```

<a id="source-312"></a>
## `Minecraft.World/VillagePieces.h`

### Insert before vanilla line 413

Moon Edition line 425.

```cpp
		bool isLunarVillage;
```

### Insert before vanilla line 379

Moon Edition line 390.

```cpp
		bool isLunarVillage;
```

### Insert before vanilla line 347

Moon Edition line 357.

```cpp
		static WeighedTreasureArray moonTreasureItems;
```

### Insert before vanilla line 345

Moon Edition line 354.

```cpp
		bool isLunarVillage;
```

### Insert before vanilla line 323

Moon Edition line 331.

```cpp
		bool isLunarVillage;
```

### Insert before vanilla line 302

Moon Edition lines 308–309.

```cpp
		bool isLunarVillage;

```

### Insert before vanilla line 275

Moon Edition line 280.

```cpp
		bool isLunarVillage;
```

### Insert before vanilla line 250

Moon Edition line 254.

```cpp
		bool isLunarVillage;
```

### Insert before vanilla line 227

Moon Edition line 230.

```cpp
		bool isLunarVillage;
```

### Replace vanilla line 151

**Review locally.** Moon Edition line 154 (replaces existing code).

### Insert before vanilla line 127

Moon Edition line 129.

```cpp
		bool isLunarVillage;
```

### Replace vanilla line 111

**Review locally.** Moon Edition line 113 (replaces existing code).

### Insert before vanilla line 109

Moon Edition line 110.

```cpp
		bool isLunarVillage;
```

### Replace vanilla line 77

**Review locally.** Moon Edition line 78 (replaces existing code).

### Insert before vanilla line 73

Moon Edition line 73.

```cpp
		bool isLunarVillage;
```

<a id="source-313"></a>
## `Minecraft.World/Villages.cpp`

### Replace vanilla line 219

**Review locally.** Moon Edition line 220 (replaces existing code).

### Replace vanilla line 185

**Review locally.** Moon Edition lines 185–186 (replaces existing code).

<a id="source-314"></a>
## `Minecraft.World/VillageSiege.cpp`

### Replace vanilla line 91

**Review locally.** Moon Edition line 91 (replaces existing code).

<a id="source-315"></a>
## `Minecraft.World/WallTile.cpp`

### Replace vanilla line 157

**Review locally.** Moon Edition line 161 (replaces existing code).

### Insert before vanilla line 30

Moon Edition lines 30–33.

```cpp
	}
	else if (data == TYPE_MOON)
	{
		return Tile::cobblestone->getTexture(face, 1);
```

### Replace vanilla lines 14–15

**Review locally.** Moon Edition lines 14–15 (replaces existing code).

<a id="source-316"></a>
## `Minecraft.World/WallTile.h`

### Replace vanilla line 16

**Review locally.** Moon Edition line 17 (replaces existing code).

### Insert before vanilla line 15

Moon Edition line 15.

```cpp
	static const int TYPE_MOON = 2;
```

<a id="source-317"></a>
## `Minecraft.World/WeaponRecipies.cpp`

### Insert before vanilla line 32

Moon Edition lines 34–35.

```cpp
	ADD_OBJECT(map[1], Item::sapphireSword);
	ADD_OBJECT(map[1], Item::titaniumSword);
```

### Insert before vanilla line 26

Moon Edition lines 26–27.

```cpp
	ADD_OBJECT(map[0], Item::sapphire);
	ADD_OBJECT(map[0], Item::titaniumIngot);
```

<a id="source-318"></a>
## `Minecraft.World/WebTile.cpp`

### Insert before vanilla line 50

**Review locally.** Moon Edition lines 50–59 (contains a line also found in vanilla).

<a id="source-319"></a>
## `Minecraft.World/WebTile.h`

### Insert before vanilla line 31

**Review locally.** Moon Edition line 31 (contains a line also found in vanilla).

<a id="source-320"></a>
## `Minecraft.World/WoodSlabTile.h`

### Replace vanilla lines 13–14

**Review locally.** Moon Edition lines 13–14 (replaces existing code).

<a id="source-321"></a>
## `Minecraft.World/WorkbenchTile.cpp`

### Insert before vanilla line 43

Moon Edition line 71.

```cpp
	}
```

### Insert before vanilla line 42

**Review locally.** Moon Edition lines 66–69 (contains a line also found in vanilla).

### Insert before vanilla line 27

**Review locally.** Moon Edition lines 49–50 (contains a line also found in vanilla).

### Insert before vanilla line 24

**Review locally.** Moon Edition lines 39–45 (contains a line also found in vanilla).

### Replace vanilla line 17

**Review locally.** Moon Edition lines 25–32 (replaces existing code, contains a line also found in vanilla).

### Insert before vanilla line 12

**Review locally.** Moon Edition line 19 (contains a line also found in vanilla).

### Insert before vanilla line 8

**Review locally.** Moon Edition lines 8–14 (contains a line also found in vanilla).

<a id="source-322"></a>
## `Minecraft.World/WorkbenchTile.h`

### Insert before vanilla line 18

Moon Edition line 19.

```cpp
	WorkbenchTile(int id, Material* mat);
```

### Insert before vanilla line 15

**Review locally.** Moon Edition line 15 (contains a line also found in vanilla).

<a id="source-323"></a>
## `Minecraft.World/Zombie.cpp`

### Insert before vanilla line 374

**Review locally.** Moon Edition lines 379–384 (contains a line also found in vanilla).

### Replace vanilla line 354

**Review locally.** Moon Edition line 359 (replaces existing code).

### Replace vanilla line 349

**Review locally.** Moon Edition line 354 (replaces existing code).

### Insert before vanilla line 141

Moon Edition line 145.

```cpp
				}
```

### Insert before vanilla line 140

Moon Edition line 143.

```cpp
				if (helmet->id != Tile::glass_Id) {
```

### Insert before vanilla line 52

Moon Edition line 54.

```cpp
	targetSelector.addGoal(2, new NearestAttackableTargetGoal(this, typeid(AlienVillager), 0, false));
```

### Insert before vanilla line 43

Moon Edition line 44.

```cpp
	goalSelector.addGoal(3, new MeleeAttackGoal(this, eTYPE_LUNAR, 1.0, true));
```

### Insert before vanilla line 21

**Review locally.** Moon Edition line 21 (contains a line also found in vanilla).
