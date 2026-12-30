/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov015_021fe34c[];
extern u8 data_ov015_021fe354[];
extern u8 data_ov015_021fe448[];
extern u8 data_ov015_021fe474[];
extern u8 data_ov015_021fe484[];
extern u8 data_ov015_021fe494[];
extern u8 func_ov015_021fcc14[];
extern u8 func_ov015_021fcc3c[];
extern u8 func_ov015_021fcc7c[];
extern u8 func_ov015_021fcef0[];
extern u8 func_ov015_021fcfa0[];
extern u8 func_ov015_021fd0f0[];
extern u8 func_ov015_021fd0f4[];
extern u8 func_ov015_021fd10c[];
extern u8 func_ov015_021fd118[];
extern u8 func_ov015_021fda28[];
extern u8 func_ov015_021fe174[];
extern u8 func_ov015_021fe178[];
extern u8 func_ov015_021fe194[];
extern u8 func_ov015_021fe19c[];
extern u8 func_ov015_021fe1a4[];
extern u8 func_ov015_021fe1b8[];

u32 data_ov015_021fe35c[2]  = {(u32) &data_020fda14, (u32) &data_ov015_021fe474};
u32 data_ov015_021fe364[3]  = {(u32) &data_020fda04, (u32) &data_ov015_021fe484, (u32) &data_ov015_021fe34c};
u32 data_ov015_021fe370[5]  = {(u32) &data_020fda04, (u32) &data_ov015_021fe448, (u32) &data_ov015_021fe35c, 0x00000000,
                               (u32) &data_ov015_021fe354};
u32 data_ov015_021fe384[6]  = {(u32) &func_ov015_021fe1b8, (u32) &func_ov015_021fe1a4, 0x00000000, 0x00000000,
                               (u32) &func_ov015_021fe19c, (u32) &func_ov015_021fe194};
u32 data_ov015_021fe39c[12] = {(u32) &data_020fd9f4,
                               (u32) &data_ov015_021fe494,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov015_021fe370,
                               0x00000002,
                               (u32) &data_ov015_021fe364,
                               0x00000C00,
                               (u32) &data_ov015_021fe354,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov015_021fe39c};
u32 data_ov015_021fe3cc[14] = {(u32) &func_ov015_021fcc14,
                               (u32) &func_ov015_021fcc3c,
                               (u32) &func_ov015_021fcc7c,
                               (u32) &func_ov015_021fcef0,
                               (u32) &func_ov015_021fcfa0,
                               (u32) &func_ov015_021fd0f0,
                               (u32) &func_ov015_021fd0f4,
                               (u32) &func_ov015_021fd10c,
                               (u32) &func_ov015_021fd118,
                               (u32) &func_ov015_021fda28,
                               (u32) &func_ov015_021fe174,
                               (u32) &func_ov015_021fe178,
                               0xFFFFFFF4,
                               (u32) &data_ov015_021fe39c};
