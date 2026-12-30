/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 TexAnimFrame_Destruct[];
extern u8 TexAnimFrame_DeleteDtor[];
extern u8 TexAnimFrame_Load[];

u32 data_ov004_020ce178[16] = {(u32) &TexAnimFrame_Destruct,
                               (u32) &TexAnimFrame_DeleteDtor,
                               (u32) &SharedPtrCtrl_GetZero,
                               (u32) &SharedPtrCtrl_DisposeNoop,
                               (u32) &SharedPtrCtrl_GetDeleterNull,
                               (u32) &TexAnimFrame_Load,
                               0x00000000,
                               0x00000000,
                               (u32) &SharedPtrCtrl_Data_Dtor,
                               (u32) &SharedPtrCtrl_Data_DeleteDtor,
                               (u32) &SharedPtrCtrl_GetZero,
                               (u32) &SharedPtrCtrl_DisposeNoop,
                               (u32) &SharedPtrCtrl_GetDeleterNull,
                               0x00000000,
                               0x00000000,
                               0x00000000};
