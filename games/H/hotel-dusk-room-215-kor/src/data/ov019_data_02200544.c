/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov019_02200530[];
extern u8 func_ov019_021fd680[];
extern u8 func_ov019_021fd6ac[];
extern u8 func_ov019_021fd72c[];
extern u8 func_ov019_021fda34[];
extern u8 func_ov019_021fdb7c[];
extern u8 func_ov019_021fdc98[];
extern u8 func_ov019_021fdc9c[];
extern u8 func_ov019_021fdcf4[];
extern u8 func_ov019_021fdcfc[];
extern u8 func_ov019_021fdd14[];

u32 data_ov019_02200544[10] = {
    (u32) &data_020fd93c, (u32) &data_ov019_02200530, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov019_02200544};
u32 data_ov019_0220056c[12] = {(u32) &func_ov019_021fd680,
                               (u32) &func_ov019_021fd6ac,
                               (u32) &func_ov019_021fd72c,
                               (u32) &func_ov019_021fda34,
                               (u32) &func_ov019_021fdb7c,
                               (u32) &func_ov019_021fdc98,
                               (u32) &func_ov019_021fdcf4,
                               (u32) &func_ov019_021fdcfc,
                               (u32) &func_ov019_021fdd14,
                               (u32) &func_ov019_021fdc9c,
                               0xFFFFFFF4,
                               (u32) &data_ov019_02200544};
