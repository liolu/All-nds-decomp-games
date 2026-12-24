/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_ov029_02200094[];
extern u8 data_ov029_022000a0[];
extern u8 data_ov029_02200140[];
extern u8 func_ov029_021fcbd4[];
extern u8 func_ov029_021fcc04[];
extern u8 func_ov029_021fcc3c[];
extern u8 func_ov029_021fce94[];
extern u8 func_ov029_021fcf3c[];
extern u8 func_ov029_021fd05c[];
extern u8 func_ov029_021fd060[];
extern u8 func_ov029_021fd068[];
extern u8 func_ov029_021fd074[];
extern u8 func_ov029_021fd5d0[];

u32 data_ov029_022000cc[4]  = {0x00040000, 0x00040028, 0xFFFC0028, 0xFFFC0000};
u32 data_ov029_022000dc[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov029_02200140, 0x00000000, 0x00000002, (u32) &data_ov029_022000a0,
    0x00000002,           (u32) &data_ov029_02200094, 0x00000C00, 0x00000000, (u32) &data_ov029_022000dc};
u32 data_ov029_02200104[12] = {(u32) &func_ov029_021fcbd4,
                               (u32) &func_ov029_021fcc04,
                               (u32) &func_ov029_021fcc3c,
                               (u32) &func_ov029_021fce94,
                               (u32) &func_ov029_021fcf3c,
                               (u32) &func_ov029_021fd05c,
                               (u32) &func_ov029_021fd060,
                               (u32) &func_ov029_021fd068,
                               (u32) &func_ov029_021fd074,
                               (u32) &func_ov029_021fd5d0,
                               0xFFFFFFF4,
                               (u32) &data_ov029_022000dc};
