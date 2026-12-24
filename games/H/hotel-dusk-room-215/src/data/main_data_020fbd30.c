/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea588[];
extern u8 data_020faf18[];
extern u8 data_020fbbec[];
extern u8 data_020fbfc8[];
extern u8 data_020fd4f0[];
extern u8 func_020a6a50[];
extern u8 func_020a6ad8[];
extern u8 func_020a6b68[];
extern u8 func_020a6e30[];
extern u8 func_020a6ea8[];
extern u8 func_020adb84[];

u32 data_020fbd30[6]  = {(u32) &func_020a6a50, (u32) &func_020a6ad8, (u32) &func_020a6b68,
                         (u32) &func_020adb84, (u32) &func_020a6e30, (u32) &func_020a6ea8};
u32 data_020fbd48[10] = {(u32) &data_020fd4f0, (u32) &data_020fbfc8, 0x00000000, 0x00000002, (u32) &data_020faf18,
                         0x00000002,           (u32) &data_020ea588, 0x00000402, 0x00000000, (u32) &data_020fbbec};
