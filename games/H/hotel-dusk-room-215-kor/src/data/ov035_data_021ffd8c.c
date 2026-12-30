/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov035_021ffd6c[];
extern u8 func_ov035_021fd68c[];
extern u8 func_ov035_021fd6b8[];
extern u8 func_ov035_021fd730[];
extern u8 func_ov035_021fda30[];
extern u8 func_ov035_021fdb7c[];
extern u8 func_ov035_021fdccc[];
extern u8 func_ov035_021fdcd0[];
extern u8 func_ov035_021fdd20[];
extern u8 func_ov035_021fdd28[];
extern u8 func_ov035_021fdd34[];

u32 data_ov035_021ffd8c[10] = {
    (u32) &data_020fd93c, (u32) &data_ov035_021ffd6c, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov035_021ffd8c};
u32 data_ov035_021ffdb4[12] = {(u32) &func_ov035_021fd68c,
                               (u32) &func_ov035_021fd6b8,
                               (u32) &func_ov035_021fd730,
                               (u32) &func_ov035_021fda30,
                               (u32) &func_ov035_021fdb7c,
                               (u32) &func_ov035_021fdccc,
                               (u32) &func_ov035_021fdd20,
                               (u32) &func_ov035_021fdd28,
                               (u32) &func_ov035_021fdd34,
                               (u32) &func_ov035_021fdcd0,
                               0xFFFFFFF4,
                               (u32) &data_ov035_021ffd8c};
