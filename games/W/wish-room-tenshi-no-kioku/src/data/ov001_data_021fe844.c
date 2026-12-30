/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_ov001_021fe820[];
extern u8 data_ov001_021fe828[];
extern u8 data_ov001_021fe838[];
extern u8 data_ov001_021fe8e0[];
extern u8 func_ov001_021fcc18[];
extern u8 func_ov001_021fcc5c[];
extern u8 func_ov001_021fcd14[];
extern u8 func_ov001_021fcf54[];
extern u8 func_ov001_021fd06c[];
extern u8 func_ov001_021fd1ac[];
extern u8 func_ov001_021fd270[];
extern u8 func_ov001_021fd274[];
extern u8 func_ov001_021fd27c[];
extern u8 func_ov001_021fd288[];

u32 data_ov001_021fe844[3]  = {(u32) &data_020fda04, (u32) &data_ov001_021fe8e0, (u32) &data_ov001_021fe828};
u32 data_ov001_021fe850[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov001_021fe820, 0x00000000, 0x00000002, (u32) &data_ov001_021fe838,
    0x00000002,           (u32) &data_ov001_021fe844, 0x00000C00, 0x00000000, (u32) &data_ov001_021fe850};
u32 data_ov001_021fe878[12] = {(u32) &func_ov001_021fcc18,
                               (u32) &func_ov001_021fcc5c,
                               (u32) &func_ov001_021fcd14,
                               (u32) &func_ov001_021fcf54,
                               (u32) &func_ov001_021fd06c,
                               (u32) &func_ov001_021fd270,
                               (u32) &func_ov001_021fd274,
                               (u32) &func_ov001_021fd27c,
                               (u32) &func_ov001_021fd288,
                               (u32) &func_ov001_021fd1ac,
                               0xFFFFFFF4,
                               (u32) &data_ov001_021fe850};
