/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov016_021ff6ec[];
extern u8 data_ov016_021ff6f4[];
extern u8 data_ov016_021ff770[];
extern u8 data_ov016_021ff778[];
extern u8 func_ov016_021fcc14[];
extern u8 func_ov016_021fcc54[];
extern u8 func_ov016_021fcf7c[];
extern u8 func_ov016_021fcfac[];
extern u8 func_ov016_021fd0fc[];
extern u8 func_ov016_021fd254[];
extern u8 func_ov016_021fd258[];
extern u8 func_ov016_021fd4ac[];
extern u8 func_ov016_021fd4b4[];
extern u8 func_ov016_021fd4c0[];

u32 data_ov016_021ff700[3]  = {(u32) &data_020fda04, (u32) &data_ov016_021ff778, (u32) &data_ov016_021ff6ec};
u32 data_ov016_021ff70c[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov016_021ff770, 0x00000000, 0x00000002, (u32) &data_ov016_021ff700,
    0x00000002,           (u32) &data_ov016_021ff6f4, 0x00000C00, 0x00000000, (u32) &data_ov016_021ff70c};
u32 data_ov016_021ff734[12] = {(u32) &func_ov016_021fcc14,
                               (u32) &func_ov016_021fcc54,
                               (u32) &func_ov016_021fcf7c,
                               (u32) &func_ov016_021fcfac,
                               (u32) &func_ov016_021fd0fc,
                               (u32) &func_ov016_021fd254,
                               (u32) &func_ov016_021fd4ac,
                               (u32) &func_ov016_021fd4b4,
                               (u32) &func_ov016_021fd4c0,
                               (u32) &func_ov016_021fd258,
                               0xFFFFFFF4,
                               (u32) &data_ov016_021ff70c};
