/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02153894[];
extern u8 data_021538bc[];
extern u8 data_021538c4[];
extern u8 data_021538d0[];
extern u8 data_021538dc[];

u32 data_02153898[1] = {0x00FFFFFF};
u32 data_0215389c[2] = {0x00050004, 0xFFFFFFFF};
u32 data_021538a4[6] = {(u32) &data_02153898, (u32) &data_021538c4, (u32) &data_021538bc,
                        (u32) &data_021538d0, (u32) &data_021538dc, (u32) &data_02153894};
