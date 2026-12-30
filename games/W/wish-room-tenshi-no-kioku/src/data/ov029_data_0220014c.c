/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_ov029_02200114[];
extern u8 data_ov029_02200120[];
extern u8 data_ov029_022001c0[];
extern u8 func_ov029_021fcc54[];
extern u8 func_ov029_021fcc84[];
extern u8 func_ov029_021fccbc[];
extern u8 func_ov029_021fcf14[];
extern u8 func_ov029_021fcfbc[];
extern u8 func_ov029_021fd0dc[];
extern u8 func_ov029_021fd0e0[];
extern u8 func_ov029_021fd0e8[];
extern u8 func_ov029_021fd0f4[];
extern u8 func_ov029_021fd650[];

u32 data_ov029_0220014c[4]  = {0x00040000, 0x00040028, 0xFFFC0028, 0xFFFC0000};
u32 data_ov029_0220015c[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov029_022001c0, 0x00000000, 0x00000002, (u32) &data_ov029_02200120,
    0x00000002,           (u32) &data_ov029_02200114, 0x00000C00, 0x00000000, (u32) &data_ov029_0220015c};
u32 data_ov029_02200184[12] = {(u32) &func_ov029_021fcc54,
                               (u32) &func_ov029_021fcc84,
                               (u32) &func_ov029_021fccbc,
                               (u32) &func_ov029_021fcf14,
                               (u32) &func_ov029_021fcfbc,
                               (u32) &func_ov029_021fd0dc,
                               (u32) &func_ov029_021fd0e0,
                               (u32) &func_ov029_021fd0e8,
                               (u32) &func_ov029_021fd0f4,
                               (u32) &func_ov029_021fd650,
                               0xFFFFFFF4,
                               (u32) &data_ov029_0220015c};
