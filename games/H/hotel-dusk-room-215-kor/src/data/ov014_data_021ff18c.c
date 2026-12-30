/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov014_021ff180[];
extern u8 func_ov014_021fd6a0[];
extern u8 func_ov014_021fd6ec[];
extern u8 func_ov014_021fd760[];
extern u8 func_ov014_021fdc94[];
extern u8 func_ov014_021fddb4[];
extern u8 func_ov014_021fe43c[];
extern u8 func_ov014_021fe440[];
extern u8 func_ov014_021fe448[];
extern u8 func_ov014_021fe454[];
extern u8 func_ov014_021fe480[];

u32 data_ov014_021ff18c[10] = {
    (u32) &data_020fd93c, (u32) &data_ov014_021ff180, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov014_021ff18c};
u32 data_ov014_021ff1b4[12] = {(u32) &func_ov014_021fd6a0,
                               (u32) &func_ov014_021fd6ec,
                               (u32) &func_ov014_021fd760,
                               (u32) &func_ov014_021fdc94,
                               (u32) &func_ov014_021fddb4,
                               (u32) &func_ov014_021fe43c,
                               (u32) &func_ov014_021fe440,
                               (u32) &func_ov014_021fe448,
                               (u32) &func_ov014_021fe454,
                               (u32) &func_ov014_021fe480,
                               0xFFFFFFF4,
                               (u32) &data_ov014_021ff18c};
