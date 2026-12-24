/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov039_021fe9a0[];
extern u8 data_ov039_021fe9a8[];
extern u8 data_ov039_021fead4[];
extern u8 data_ov039_021feafc[];
extern u8 data_ov039_021feb1c[];
extern u8 func_ov039_021fe7ac[];
extern u8 func_ov039_021fe7b4[];
extern u8 func_ov039_021fe7bc[];
extern u8 func_ov039_021fe7d0[];

u32 data_ov039_021fe9b0[2] = {(u32) &data_020fd510, (u32) &data_ov039_021feafc};
u32 data_ov039_021fe9b8[3] = {(u32) &data_020fd500, (u32) &data_ov039_021feb1c, (u32) &data_ov039_021fe9b0};
u32 data_ov039_021fe9c4[5] = {(u32) &data_020fd500, (u32) &data_ov039_021fead4, (u32) &data_ov039_021fe9a0, 0x00000000,
                              (u32) &data_ov039_021fe9a8};
u32 data_ov039_021fe9d8[6] = {(u32) &func_ov039_021fe7d0, (u32) &func_ov039_021fe7bc, 0x00000000, 0x00000000,
                              (u32) &func_ov039_021fe7b4, (u32) &func_ov039_021fe7ac};
