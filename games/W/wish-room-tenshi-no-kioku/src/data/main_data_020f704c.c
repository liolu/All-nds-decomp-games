/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020f70c8[];
extern u8 data_020f70d4[];
extern u8 data_020f70e0[];
extern u8 data_020f70f8[];
extern u8 data_020fda04[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_02069708[];
extern u8 func_02069720[];
extern u8 func_02069740[];
extern u8 func_020697a0[];
extern u8 func_020697a8[];
extern u8 func_02069850[];
extern u8 func_02069854[];
extern u8 func_0206985c[];
extern u8 func_02069860[];

u32 data_020f704c[3]  = {(u32) &data_020fda04, (u32) &data_020f70f8, (u32) &data_020ea330};
u32 data_020f7058[8]  = {(u32) &data_020f70c8, 0x00000000, (u32) &data_020f70e0, 0x00000001,
                         (u32) &data_020f70d4, 0x00000002, 0x00000000,           (u32) &data_020f704c};
u32 data_020f7078[20] = {(u32) &func_02069708, (u32) &func_02069720, (u32) &func_02069740, (u32) &func_020697a0,
                         (u32) &func_020697a8, (u32) &func_02069850, (u32) &func_02069854, (u32) &func_0206985c,
                         (u32) &func_02069860, 0x00000000,           (u32) &data_020ea330, (u32) &func_0200cfb0,
                         (u32) &func_0200cc94, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
