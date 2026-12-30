/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov039_02201ec0[];
extern u8 data_ov039_02201ec8[];
extern u8 data_ov039_02201ff4[];
extern u8 data_ov039_0220201c[];
extern u8 data_ov039_0220203c[];
extern u8 func_ov039_02201cc4[];
extern u8 func_ov039_02201ccc[];
extern u8 func_ov039_02201cd4[];
extern u8 func_ov039_02201ce8[];

u32 data_ov039_02201ed0[2] = {(u32) &data_021009fc, (u32) &data_ov039_0220201c};
u32 data_ov039_02201ed8[3] = {(u32) &data_021009ec, (u32) &data_ov039_0220203c, (u32) &data_ov039_02201ed0};
u32 data_ov039_02201ee4[5] = {(u32) &data_021009ec, (u32) &data_ov039_02201ff4, (u32) &data_ov039_02201ec0, 0x00000000,
                              (u32) &data_ov039_02201ec8};
u32 data_ov039_02201ef8[6] = {(u32) &func_ov039_02201ce8, (u32) &func_ov039_02201cd4, 0x00000000, 0x00000000,
                              (u32) &func_ov039_02201ccc, (u32) &func_ov039_02201cc4};
