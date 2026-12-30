/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 TexAnimData_Destruct[];
extern u8 TexAnimData_DeleteDtor[];
extern u8 TexAnimData_CreatePlayer[];
extern u8 TexAnimData_Load[];

u32 data_ov004_020c99e4[9] = {(u32) &TexAnimData_Destruct,
                              (u32) &TexAnimData_DeleteDtor,
                              (u32) &SharedPtrCtrl_GetZero,
                              (u32) &SharedPtrCtrl_DisposeNoop,
                              (u32) &SharedPtrCtrl_GetDeleterNull,
                              (u32) &TexAnimData_Load,
                              (u32) &TexAnimData_CreatePlayer,
                              0x00000000,
                              0x00000000};
