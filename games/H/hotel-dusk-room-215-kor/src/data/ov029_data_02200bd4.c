/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov029_02200bb4[];
extern u8 func_ov029_021fd6d4[];
extern u8 func_ov029_021fd704[];
extern u8 func_ov029_021fd73c[];
extern u8 func_ov029_021fd994[];
extern u8 func_ov029_021fda3c[];
extern u8 func_ov029_021fdb5c[];
extern u8 func_ov029_021fdb60[];
extern u8 func_ov029_021fdb68[];
extern u8 func_ov029_021fdb74[];
extern u8 func_ov029_021fe0d0[];

u32 data_ov029_02200bd4[10] = {
    (u32) &data_020fd93c, (u32) &data_ov029_02200bb4, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov029_02200bd4};
u32 data_ov029_02200bfc[12] = {(u32) &func_ov029_021fd6d4,
                               (u32) &func_ov029_021fd704,
                               (u32) &func_ov029_021fd73c,
                               (u32) &func_ov029_021fd994,
                               (u32) &func_ov029_021fda3c,
                               (u32) &func_ov029_021fdb5c,
                               (u32) &func_ov029_021fdb60,
                               (u32) &func_ov029_021fdb68,
                               (u32) &func_ov029_021fdb74,
                               (u32) &func_ov029_021fe0d0,
                               0xFFFFFFF4,
                               (u32) &data_ov029_02200bd4};
