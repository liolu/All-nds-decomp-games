/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov016_02200324[];
extern u8 func_ov016_021fd694[];
extern u8 func_ov016_021fd6d4[];
extern u8 func_ov016_021fda04[];
extern u8 func_ov016_021fda34[];
extern u8 func_ov016_021fdb84[];
extern u8 func_ov016_021fdcec[];
extern u8 func_ov016_021fdcf0[];
extern u8 func_ov016_021fdf44[];
extern u8 func_ov016_021fdf4c[];
extern u8 func_ov016_021fdf58[];

u32 data_ov016_0220035c[10] = {
    (u32) &data_020fd93c, (u32) &data_ov016_02200324, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov016_0220035c};
u32 data_ov016_02200384[12] = {(u32) &func_ov016_021fd694,
                               (u32) &func_ov016_021fd6d4,
                               (u32) &func_ov016_021fda04,
                               (u32) &func_ov016_021fda34,
                               (u32) &func_ov016_021fdb84,
                               (u32) &func_ov016_021fdcec,
                               (u32) &func_ov016_021fdf44,
                               (u32) &func_ov016_021fdf4c,
                               (u32) &func_ov016_021fdf58,
                               (u32) &func_ov016_021fdcf0,
                               0xFFFFFFF4,
                               (u32) &data_ov016_0220035c};
