/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov009_02201cfc[];
extern u8 data_ov009_02201d0c[];
extern u8 data_ov009_02201e48[];
extern u8 data_ov009_02201e50[];
extern u8 func_ov009_021fcbfc[];
extern u8 func_ov009_021fcc24[];
extern u8 func_ov009_021fcc6c[];
extern u8 func_ov009_021fcfe8[];
extern u8 func_ov009_021fd190[];
extern u8 func_ov009_021fd248[];
extern u8 func_ov009_021fd24c[];
extern u8 func_ov009_021fd290[];
extern u8 func_ov009_021fd298[];
extern u8 func_ov009_021fd2a4[];

u32 data_ov009_02201d18[3]  = {(u32) &data_020fda04, (u32) &data_ov009_02201e50, (u32) &data_ov009_02201cfc};
u32 data_ov009_02201d24[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov009_02201e48, 0x00000000, 0x00000002, (u32) &data_ov009_02201d18,
    0x00000002,           (u32) &data_ov009_02201d0c, 0x00000C00, 0x00000000, (u32) &data_ov009_02201d24};
u32 data_ov009_02201d4c[12] = {(u32) &func_ov009_021fcbfc,
                               (u32) &func_ov009_021fcc24,
                               (u32) &func_ov009_021fcc6c,
                               (u32) &func_ov009_021fcfe8,
                               (u32) &func_ov009_021fd190,
                               (u32) &func_ov009_021fd248,
                               (u32) &func_ov009_021fd290,
                               (u32) &func_ov009_021fd298,
                               (u32) &func_ov009_021fd2a4,
                               (u32) &func_ov009_021fd24c,
                               0xFFFFFFF4,
                               (u32) &data_ov009_02201d24};
