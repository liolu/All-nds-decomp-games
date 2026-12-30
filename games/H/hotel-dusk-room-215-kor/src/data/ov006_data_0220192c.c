/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov006_0220191c[];
extern u8 func_ov006_021fd6ac[];
extern u8 func_ov006_021fd71c[];
extern u8 func_ov006_021fd7c0[];
extern u8 func_ov006_021fdb44[];
extern u8 func_ov006_021fddc8[];
extern u8 func_ov006_021fde84[];
extern u8 func_ov006_021fde88[];
extern u8 func_ov006_021fdf2c[];
extern u8 func_ov006_021fdf34[];
extern u8 func_ov006_021fdf40[];

u32 data_ov006_0220192c[10] = {
    (u32) &data_020fd93c, (u32) &data_ov006_0220191c, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov006_0220192c};
u32 data_ov006_02201954[12] = {(u32) &func_ov006_021fd6ac,
                               (u32) &func_ov006_021fd71c,
                               (u32) &func_ov006_021fd7c0,
                               (u32) &func_ov006_021fdb44,
                               (u32) &func_ov006_021fddc8,
                               (u32) &func_ov006_021fde84,
                               (u32) &func_ov006_021fdf2c,
                               (u32) &func_ov006_021fdf34,
                               (u32) &func_ov006_021fdf40,
                               (u32) &func_ov006_021fde88,
                               0xFFFFFFF4,
                               (u32) &data_ov006_0220192c};
