/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020dfee8[];
extern u8 data_020dfeec[];
extern u8 data_020dfef0[];
extern u8 data_020dff30[];
extern u8 data_020dff48[];
extern u8 data_020dff54[];
extern u8 data_020dff64[];
extern u8 data_020dffbc[];
extern u8 data_020e0044[];
extern u8 func_02000fa0[];
extern u8 func_02000fd8[];

u32 data_020dfef8[2] = {(u32) &func_02000fa0, (u32) &func_02000fd8};
u32 data_020dff00[4] = {0x00000020, 0x0000006E, 0x00000000, (u32) &data_020e0044};
u32 data_020dff10[8] = {(u32) &data_020dfef0, (u32) &data_020dff54, (u32) &data_020dff48, (u32) &data_020dff30,
                        (u32) &data_020dfeec, (u32) &data_020dff64, (u32) &data_020dffbc, (u32) &data_020dfee8};
