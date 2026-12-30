/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov022_02202a14[];
extern u8 func_ov022_021fd68c[];
extern u8 func_ov022_021fd6c4[];
extern u8 func_ov022_021fd748[];
extern u8 func_ov022_021fda44[];
extern u8 func_ov022_021fdbf4[];
extern u8 func_ov022_021fdd80[];
extern u8 func_ov022_021fdd84[];
extern u8 func_ov022_021fde50[];
extern u8 func_ov022_021fde58[];
extern u8 func_ov022_021fde64[];

u32 data_ov022_02202a24[10] = {
    (u32) &data_020fd93c, (u32) &data_ov022_02202a14, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov022_02202a24};
u32 data_ov022_02202a4c[12] = {(u32) &func_ov022_021fd68c,
                               (u32) &func_ov022_021fd6c4,
                               (u32) &func_ov022_021fd748,
                               (u32) &func_ov022_021fda44,
                               (u32) &func_ov022_021fdbf4,
                               (u32) &func_ov022_021fdd80,
                               (u32) &func_ov022_021fde50,
                               (u32) &func_ov022_021fde58,
                               (u32) &func_ov022_021fde64,
                               (u32) &func_ov022_021fdd84,
                               0xFFFFFFF4,
                               (u32) &data_ov022_02202a24};
