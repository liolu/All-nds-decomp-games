/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ee5e0[];
extern u8 data_020ee62c[];
extern u8 data_020f6760[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0201b2f4[];
extern u8 func_0201b308[];
extern u8 func_0205547c[];
extern u8 func_020554b4[];
extern u8 func_02055cac[];

#pragma explicit_zero_data on
u32 data_020f6718[1] = {0};
u32 data_020f671c[4] = {0x73257325, 0x00000000, (u32) &data_021009fc, (u32) &data_020ee62c};
u32 data_020f672c[5] = {(u32) &data_021009ec, (u32) &data_020f6760, (u32) &data_020ee5e0, 0x00000000, (u32) &data_020f672c};
u32 data_020f6740[8] = {(u32) &func_0205547c, (u32) &func_020554b4, (u32) &func_02055cac, 0x00000000,
                        (u32) &data_020ee5e0, (u32) &func_0201b308, (u32) &func_0201b2f4, 0x00000000};
