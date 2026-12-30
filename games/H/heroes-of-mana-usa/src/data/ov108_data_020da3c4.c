/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 UnitLogicB_Ship_ProduceHousesAndUnits[];

u32 gFreeBattleUnitLogicCount[1]  = {0x0000001C};
u32 gFreeBattleBuildLogicTable[2] = {0x00000000, (u32) &UnitLogicB_Ship_ProduceHousesAndUnits};
