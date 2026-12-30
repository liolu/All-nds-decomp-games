/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov036_021fde20[];
extern u8 func_ov036_021fd6d0[];
extern u8 func_ov036_021fd6f8[];
extern u8 func_ov036_021fd728[];
extern u8 func_ov036_021fd9a0[];
extern u8 func_ov036_021fda7c[];
extern u8 func_ov036_021fdb74[];
extern u8 func_ov036_021fdcd4[];
extern u8 func_ov036_021fdcd8[];
extern u8 func_ov036_021fdce0[];
extern u8 func_ov036_021fdcec[];

u32 data_ov036_021fde28[10] = {
    (u32) &data_020fd93c, (u32) &data_ov036_021fde20, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov036_021fde28};
u32 data_ov036_021fde50[12] = {(u32) &func_ov036_021fd6d0,
                               (u32) &func_ov036_021fd6f8,
                               (u32) &func_ov036_021fd728,
                               (u32) &func_ov036_021fd9a0,
                               (u32) &func_ov036_021fda7c,
                               (u32) &func_ov036_021fdcd4,
                               (u32) &func_ov036_021fdcd8,
                               (u32) &func_ov036_021fdce0,
                               (u32) &func_ov036_021fdcec,
                               (u32) &func_ov036_021fdb74,
                               0xFFFFFFF4,
                               (u32) &data_ov036_021fde28};
