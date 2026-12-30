/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 BattleUnitPool_TouchStatic[];
extern u8 BattleUnitPool_Destruct[];
extern u8 BattleUnitPool_DeleteDtor[];
extern u8 BattleUnitPool_Acquire[];
extern u8 BattleUnitPool_ReleaseUnit[];
extern u8 BattleUnitPoolClass_CreateInstance[];
extern u8 BattleUnitPoolClass_GetName[];

u32 gBattleUnitPoolClassVtable[4] = {(u32) &BattleUnitPoolClass_GetName, (u32) &BattleUnitPoolClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gBattleUnitPoolVtable[9]      = {(u32) &BattleUnitPool_Destruct,
                                     (u32) &BattleUnitPool_DeleteDtor,
                                     (u32) &BattleUnitPool_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &BattleUnitPool_Acquire,
                                     (u32) &BattleUnitPool_ReleaseUnit,
                                     0x00000000,
                                     0x00000000};
