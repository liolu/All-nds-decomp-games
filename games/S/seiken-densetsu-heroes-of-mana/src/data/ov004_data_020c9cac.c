/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 BattleScene_Destruct[];
extern u8 BattleScene_DeleteDtor[];

u32 data_ov004_020c9cac[7] = {(u32) &BattleScene_Destruct,
                              (u32) &BattleScene_DeleteDtor,
                              (u32) &SharedPtrCtrl_GetZero,
                              (u32) &SharedPtrCtrl_DisposeNoop,
                              (u32) &SharedPtrCtrl_GetDeleterNull,
                              0x00000000,
                              0x00000000};
