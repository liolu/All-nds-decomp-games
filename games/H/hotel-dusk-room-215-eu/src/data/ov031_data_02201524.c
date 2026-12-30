/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov031_02201500[];
extern u8 data_ov031_02201508[];
extern u8 data_ov031_02201518[];
extern u8 data_ov031_022015d8[];
extern u8 data_ov031_022015e4[];
extern u8 data_ov031_022015f0[];
extern u8 data_ov031_022015fc[];
extern u8 data_ov031_02201608[];
extern u8 data_ov031_02201614[];
extern u8 data_ov031_0220162c[];
extern u8 data_ov031_02201638[];
extern u8 func_ov031_022000ec[];
extern u8 func_ov031_0220011c[];
extern u8 func_ov031_02200154[];
extern u8 func_ov031_0220017c[];
extern u8 func_ov031_02200730[];
extern u8 func_ov031_022008c8[];
extern u8 func_ov031_02200a64[];
extern u8 func_ov031_02200a68[];
extern u8 func_ov031_02200ac4[];
extern u8 func_ov031_02200ae8[];
extern u8 func_ov031_02200c40[];
extern u8 func_ov031_02201410[];

u32 data_ov031_02201524[3]  = {(u32) &data_021009ec, (u32) &data_ov031_02201638, (u32) &data_ov031_02201500};
u32 data_ov031_02201530[6]  = {(u32) &data_ov031_02201608, (u32) &data_ov031_022015d8, (u32) &data_ov031_022015f0,
                               (u32) &data_ov031_022015e4, (u32) &data_ov031_022015fc, (u32) &data_ov031_02201614};
u32 data_ov031_02201548[12] = {(u32) &data_021009dc,
                               (u32) &data_ov031_0220162c,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov031_02201524,
                               0x00000002,
                               (u32) &data_ov031_02201518,
                               0x00000C00,
                               (u32) &data_ov031_02201508,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov031_02201548};
u32 data_ov031_02201578[14] = {(u32) &func_ov031_022000ec,
                               (u32) &func_ov031_0220011c,
                               (u32) &func_ov031_0220017c,
                               (u32) &func_ov031_02200730,
                               (u32) &func_ov031_022008c8,
                               (u32) &func_ov031_02200a64,
                               (u32) &func_ov031_02200ac4,
                               (u32) &func_ov031_02200ae8,
                               (u32) &func_ov031_02200c40,
                               (u32) &func_ov031_02200a68,
                               (u32) &func_ov031_02200154,
                               (u32) &func_ov031_02201410,
                               0xFFFFFFF4,
                               (u32) &data_ov031_02201548};
