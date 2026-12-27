/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02060bd4[];
extern u8 data_02067874[];
extern u8 func_02009eec[];
extern u8 func_02009ef0[];
extern u8 func_02009f48[];
extern u8 func_0200a048[];
extern u8 func_0200a1a4[];
extern u8 func_0200a1a8[];

u32 data_02060bdc[4] = {(u32) &data_02067874, (u32) &data_02060bd4, 0x00000000, (u32) &data_02060bdc};
u32 data_02060bec[6] = {(u32) &func_0200a1a8, (u32) &func_02009ef0, (u32) &func_02009f48,
                        (u32) &func_0200a048, (u32) &func_02009eec, (u32) &func_0200a1a4};
