/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020f2d8c[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_02039b14[];
extern u8 func_02039b2c[];
extern u8 func_02039b4c[];
extern u8 func_02039c9c[];
extern u8 func_02039d0c[];
extern u8 func_02039fb8[];
extern u8 func_02039fbc[];
extern u8 func_02039fd0[];
extern u8 func_02039fd4[];

u32 data_020f1e50[2]  = {0x83834C83, 0x00008983};
u32 data_020f1e58[3]  = {0x00000000, (u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020f1e64[5]  = {(u32) &data_020fda04, (u32) &data_020f2d8c, (u32) &data_020ea330, 0x00000000, (u32) &data_020f1e64};
u32 data_020f1e78[20] = {(u32) &func_02039b14, (u32) &func_02039b2c, (u32) &func_02039b4c, (u32) &func_02039c9c,
                         (u32) &func_02039d0c, (u32) &func_02039fb8, (u32) &func_02039fbc, (u32) &func_02039fd0,
                         (u32) &func_02039fd4, 0x00000000,           (u32) &data_020ea330, (u32) &func_0200cfb0,
                         (u32) &func_0200cc94, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
