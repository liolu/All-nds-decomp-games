/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov043_02200d48[];
extern u8 data_ov043_02200d50[];
extern u8 data_ov043_02200e38[];
extern u8 data_ov043_02200e60[];
extern u8 data_ov043_02200e70[];
extern u8 data_ov043_02200e90[];
extern u8 func_ov043_022000d4[];
extern u8 func_ov043_022000fc[];
extern u8 func_ov043_02200148[];
extern u8 func_ov043_02200574[];
extern u8 func_ov043_02200610[];
extern u8 func_ov043_02200958[];
extern u8 func_ov043_0220095c[];
extern u8 func_ov043_02200974[];
extern u8 func_ov043_02200980[];
extern u8 func_ov043_022009e0[];
extern u8 func_ov043_022009e4[];
extern u8 func_ov043_02200c04[];
extern u8 func_ov043_02200c08[];
extern u8 func_ov043_02200c24[];
extern u8 func_ov043_02200c2c[];
extern u8 func_ov043_02200c34[];
extern u8 func_ov043_02200c48[];

u32 data_ov043_02200d60[2]  = {(u32) &data_021009fc, (u32) &data_ov043_02200e70};
u32 data_ov043_02200d68[3]  = {(u32) &data_021009ec, (u32) &data_ov043_02200e38, (u32) &data_ov043_02200d50};
u32 data_ov043_02200d74[5]  = {(u32) &data_021009ec, (u32) &data_ov043_02200e90, (u32) &data_ov043_02200d60, 0x00000000,
                               (u32) &data_ov043_02200d48};
u32 data_ov043_02200d88[6]  = {(u32) &func_ov043_02200c48, (u32) &func_ov043_02200c34, 0x00000000, 0x00000000,
                               (u32) &func_ov043_02200c2c, (u32) &func_ov043_02200c24};
u32 data_ov043_02200da0[12] = {(u32) &data_021009dc,
                               (u32) &data_ov043_02200e60,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov043_02200d68,
                               0x00000002,
                               (u32) &data_ov043_02200d74,
                               0x00000C00,
                               (u32) &data_ov043_02200d48,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov043_02200da0};
u32 data_ov043_02200dd0[15] = {(u32) &func_ov043_022000d4, (u32) &func_ov043_022000fc,
                               (u32) &func_ov043_02200148, (u32) &func_ov043_02200574,
                               (u32) &func_ov043_02200610, (u32) &func_ov043_02200958,
                               (u32) &func_ov043_0220095c, (u32) &func_ov043_02200974,
                               (u32) &func_ov043_02200980, (u32) &func_ov043_022009e4,
                               (u32) &func_ov043_022009e0, (u32) &func_ov043_02200c04,
                               (u32) &func_ov043_02200c08, 0xFFFFFFF4,
                               (u32) &data_ov043_02200da0};
