/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020d4760[];
extern u8 data_020d4764[];
extern u8 data_020d4768[];
extern u8 data_020d4770[];
extern u8 data_020d4778[];
extern u8 data_020d4780[];
extern u8 data_020d4788[];
extern u8 data_020d4790[];
extern u8 data_020d4798[];
extern u8 data_020d47a0[];
extern u8 data_020d47a8[];
extern u8 data_020d47b0[];
extern u8 data_020d47bc[];
extern u8 data_020d47c8[];
extern u8 data_020d47d4[];
extern u8 data_020d47e0[];
extern u8 data_020d47ec[];
extern u8 data_020d47f8[];
extern u8 data_020d4808[];
extern u8 data_020d4818[];
extern u8 data_020d4828[];
extern u8 data_020d4838[];
extern u8 data_020d4848[];
extern u8 data_020d4858[];
extern u8 data_020d4868[];
extern u8 data_020d4878[];
extern u8 data_020d4888[];
extern u8 data_020d4898[];
extern u8 data_020d48a8[];
extern u8 data_020d48b8[];
extern u8 data_020d48c8[];
extern u8 data_020d48d8[];
extern u8 data_020d48e8[];
extern u8 data_020d48f8[];
extern u8 data_020d490c[];
extern u8 data_020d4920[];
extern u8 data_020d4934[];
extern u8 data_020d4948[];
extern u8 data_020d495c[];
extern u8 data_020d4970[];
extern u8 data_020d4984[];
extern u8 data_020d4998[];
extern u8 data_020d49ac[];
extern u8 data_020d49c0[];
extern u8 data_020d49d4[];
extern u8 data_020d49e8[];
extern u8 data_020d49fc[];
extern u8 data_020d4a10[];
extern u8 data_020d4a24[];
extern u8 data_020d4a38[];
extern u8 data_020d4a4c[];
extern u8 data_020d4a60[];
extern u8 data_020d4bd8[];
extern u8 data_020d4bec[];
extern u8 data_020d4c00[];
extern u8 data_020d4c18[];
extern u8 data_020d4c30[];
extern u8 data_020d4c48[];
extern u8 data_020d4c60[];
extern u8 data_020d4c78[];
extern u8 data_020d4c90[];
extern u8 data_020d4ca8[];
extern u8 data_020d4cc0[];
extern u8 data_020d4cd8[];
extern u8 data_020d4cf0[];
extern u8 data_020d4d08[];
extern u8 data_020d4d20[];
extern u8 data_020d4d38[];
extern u8 data_020d4d50[];
extern u8 data_020d4d68[];
extern u8 data_020d4d80[];
extern u8 data_020d4d98[];
extern u8 data_020d4db0[];
extern u8 data_020d4dcc[];
extern u8 data_020d4de8[];
extern u8 data_020d4e04[];
extern u8 data_020d4e24[];
extern u8 func_0203e31c[];
extern u8 func_0203e43c[];

u32 data_020d4a74[5]  = {(u32) &data_020d4764, (u32) &data_020d4780, (u32) &data_020d4768, (u32) &data_020d4770,
                         (u32) &data_020d4778};
u32 data_020d4a88[78] = {(u32) &data_020d47d4, (u32) &data_020d47a8, (u32) &data_020d4998,
                         (u32) &data_020d49ac, (u32) &data_020d47b0, (u32) &data_020d4790,
                         (u32) &data_020d48d8, (u32) &data_020d4828, (u32) &data_020d4bec,
                         (u32) &data_020d48e8, (u32) &data_020d47c8, (u32) &data_020d47ec,
                         (u32) &data_020d4c00, (u32) &data_020d4878, (u32) &data_020d4868,
                         (u32) &data_020d4ca8, (u32) &data_020d47f8, (u32) &data_020d4818,
                         (u32) &data_020d4e04, (u32) &data_020d48a8, (u32) &data_020d4898,
                         (u32) &data_020d48c8, (u32) &data_020d48b8, (u32) &data_020d495c,
                         (u32) &data_020d4970, (u32) &data_020d4760, (u32) &data_020d4798,
                         (u32) &data_020d47a0, (u32) &data_020d4838, (u32) &data_020d4cd8,
                         (u32) &data_020d4c18, (u32) &data_020d4cf0, (u32) &data_020d4de8,
                         (u32) &data_020d4c30, (u32) &data_020d4d98, (u32) &data_020d4d08,
                         (u32) &data_020d4c60, (u32) &data_020d4d20, (u32) &data_020d4c78,
                         (u32) &data_020d4bd8, (u32) &data_020d4c90, (u32) &data_020d4db0,
                         (u32) &data_020d4a10, (u32) &data_020d4d38, (u32) &data_020d490c,
                         (u32) &data_020d4920, (u32) &data_020d4934, (u32) &data_020d4948,
                         (u32) &data_020d4a4c, (u32) &data_020d4858, (u32) &data_020d4cc0,
                         (u32) &data_020d4dcc, (u32) &data_020d4d50, (u32) &data_020d4984,
                         (u32) &data_020d4a60, (u32) &data_020d4888, (u32) &data_020d4d80,
                         (u32) &data_020d49d4, (u32) &data_020d4a24, (u32) &data_020d4848,
                         (u32) &data_020d4a38, (u32) &data_020d4808, (u32) &data_020d49e8,
                         (u32) &data_020d4e24, (u32) &data_020d4d68, (u32) &data_020d49c0,
                         (u32) &data_020d48f8, (u32) &data_020d49fc, (u32) &data_020d4c48,
                         (u32) &data_020d47bc, (u32) &data_020d4788, (u32) &data_020d47e0,
                         0x00000000,           0x00000000,           (u32) &func_0203e31c,
                         (u32) &func_0203e43c, 0x00000000,           0x00000000};
