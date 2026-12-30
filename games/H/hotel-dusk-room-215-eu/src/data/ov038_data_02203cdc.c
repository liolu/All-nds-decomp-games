/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov038_02203cc4[];
extern u8 data_ov038_02203cd4[];
extern u8 data_ov038_02203e20[];
extern u8 data_ov038_02203e3c[];
extern u8 data_ov038_02203e5c[];
extern u8 func_ov038_0220389c[];
extern u8 func_ov038_022038b0[];

u32 data_ov038_02203cdc[2]  = {(u32) &data_021009fc, (u32) &data_ov038_02203e3c};
u32 data_ov038_02203ce4[3]  = {(u32) &data_021009ec, (u32) &data_ov038_02203e5c, (u32) &data_ov038_02203cdc};
u32 data_ov038_02203cf0[10] = {(u32) &data_021009ec,
                               (u32) &data_ov038_02203e20,
                               (u32) &data_ov038_02203cd4,
                               0x00000000,
                               (u32) &data_ov038_02203cdc,
                               (u32) &func_ov038_022038b0,
                               (u32) &func_ov038_0220389c,
                               0x00000000,
                               0x00000000,
                               (u32) &data_ov038_02203cc4};
