/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb808[];
extern u8 data_020fb898[];
extern u8 data_020fb988[];
extern u8 func_020a38c8[];
extern u8 func_020a4714[];
extern u8 func_020a4718[];
extern u8 func_020a472c[];
extern u8 func_020a4d68[];
extern u8 func_020a4d6c[];
extern u8 func_020a4d80[];
extern u8 func_020a6010[];
extern u8 func_020a6188[];
extern u8 func_020a619c[];

u32 data_020fbca8[6]  = {(u32) &func_020a4714, (u32) &func_020a4718, (u32) &func_020a472c,
                         (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb988};
u32 data_020fbcc0[12] = {(u32) &func_020a619c, (u32) &func_020a6188, (u32) &func_020a6010, (u32) &func_020a38c8,
                         0x00000000,           (u32) &data_020fb898, (u32) &func_020a4d68, (u32) &func_020a4d6c,
                         (u32) &func_020a4d80, (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb808};
