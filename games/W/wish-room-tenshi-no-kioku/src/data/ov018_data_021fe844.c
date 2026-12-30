/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov018_021fe828[];
extern u8 data_ov018_021fe838[];
extern u8 data_ov018_021fe8c0[];
extern u8 data_ov018_021fe8f0[];
extern u8 func_ov018_021fcc00[];
extern u8 func_ov018_021fcc2c[];
extern u8 func_ov018_021fcc84[];
extern u8 func_ov018_021fcf0c[];
extern u8 func_ov018_021fd034[];
extern u8 func_ov018_021fd150[];
extern u8 func_ov018_021fd154[];
extern u8 func_ov018_021fd1ac[];
extern u8 func_ov018_021fd1b4[];
extern u8 func_ov018_021fd1c0[];

u32 data_ov018_021fe844[3]  = {(u32) &data_020fda04, (u32) &data_ov018_021fe8f0, (u32) &data_ov018_021fe828};
u32 data_ov018_021fe850[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov018_021fe8c0, 0x00000000, 0x00000002, (u32) &data_ov018_021fe838,
    0x00000002,           (u32) &data_ov018_021fe844, 0x00000C00, 0x00000000, (u32) &data_ov018_021fe850};
u32 data_ov018_021fe878[12] = {(u32) &func_ov018_021fcc00,
                               (u32) &func_ov018_021fcc2c,
                               (u32) &func_ov018_021fcc84,
                               (u32) &func_ov018_021fcf0c,
                               (u32) &func_ov018_021fd034,
                               (u32) &func_ov018_021fd150,
                               (u32) &func_ov018_021fd1ac,
                               (u32) &func_ov018_021fd1b4,
                               (u32) &func_ov018_021fd1c0,
                               (u32) &func_ov018_021fd154,
                               0xFFFFFFF4,
                               (u32) &data_ov018_021fe850};
