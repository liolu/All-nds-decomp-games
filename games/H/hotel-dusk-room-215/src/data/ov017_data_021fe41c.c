/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_ov017_021fe400[];
extern u8 data_ov017_021fe410[];
extern u8 data_ov017_021fe48c[];
extern u8 data_ov017_021fe4b8[];
extern u8 func_ov017_021fcc3c[];
extern u8 func_ov017_021fcc70[];
extern u8 func_ov017_021fd010[];
extern u8 func_ov017_021fd0a4[];
extern u8 func_ov017_021fd1cc[];
extern u8 func_ov017_021fd384[];
extern u8 func_ov017_021fd388[];
extern u8 func_ov017_021fd38c[];
extern u8 func_ov017_021fd394[];
extern u8 func_ov017_021fd3a0[];

u32 data_ov017_021fe41c[3]  = {(u32) &data_020fd500, (u32) &data_ov017_021fe48c, (u32) &data_ov017_021fe400};
u32 data_ov017_021fe428[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov017_021fe4b8, 0x00000000, 0x00000002, (u32) &data_ov017_021fe41c,
    0x00000002,           (u32) &data_ov017_021fe410, 0x00000C00, 0x00000000, (u32) &data_ov017_021fe428};
u32 data_ov017_021fe450[12] = {(u32) &func_ov017_021fcc3c,
                               (u32) &func_ov017_021fcc70,
                               (u32) &func_ov017_021fd010,
                               (u32) &func_ov017_021fd0a4,
                               (u32) &func_ov017_021fd1cc,
                               (u32) &func_ov017_021fd388,
                               (u32) &func_ov017_021fd38c,
                               (u32) &func_ov017_021fd394,
                               (u32) &func_ov017_021fd3a0,
                               (u32) &func_ov017_021fd384,
                               0xFFFFFFF4,
                               (u32) &data_ov017_021fe428};
