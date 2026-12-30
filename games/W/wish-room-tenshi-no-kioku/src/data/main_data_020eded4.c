/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea880[];
extern u8 data_020edeb4[];
extern u8 data_020edebc[];
extern u8 data_020edf90[];
extern u8 data_020fd9f4[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_02010264[];
extern u8 func_02010278[];

u32 data_020eded4[2]  = {(u32) &data_020edebc, (u32) &data_020edeb4};
u32 data_020ededc[9]  = {0x00000000,           0x00000000,           0x00000000,           0x00000000, 0x00000000,
                         (u32) &data_020ea880, (u32) &func_02010278, (u32) &func_02010264, 0x00000000};
u32 data_020edf00[21] = {(u32) &data_020fd9f4, (u32) &data_020edf90, 0x00000000, 0x00000002, (u32) &data_020ea330,
                         0x00000002,           (u32) &data_020ea880, 0x00000402, 0x00000000, (u32) &data_020ea330,
                         (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000, 0x00000000, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000, 0x00000000, 0x00000000,
                         (u32) &data_020edf00};
