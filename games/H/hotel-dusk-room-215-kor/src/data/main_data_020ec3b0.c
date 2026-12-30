/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb8fc[];
extern u8 data_020ebd54[];
extern u8 data_020ec380[];
extern u8 data_020ec39c[];
extern u8 data_020fd93c[];
extern u8 func_02013274[];
extern u8 func_020132a0[];
extern u8 func_020132d4[];
extern u8 func_02013520[];
extern u8 func_02013640[];
extern u8 func_02014a74[];
extern u8 func_02014a78[];
extern u8 func_02014a90[];
extern u8 func_02014b08[];
extern u8 func_02014c1c[];
extern u8 func_02014c20[];

u32 data_020ec3b0[12] = {(u32) &data_020fd93c, (u32) &data_020ec39c, 0x00000000,           0x00000003,
                         (u32) &data_020eb8fc, 0x00000002,           (u32) &data_020ec380, 0x00000400,
                         (u32) &data_020ebd54, 0x0002A000,           0x00000000,           (u32) &data_020ec3b0};
u32 data_020ec3e0[13] = {(u32) &func_02013274, (u32) &func_020132a0, (u32) &func_020132d4, (u32) &func_02013520,
                         (u32) &func_02013640, (u32) &func_02014a74, (u32) &func_02014a78, (u32) &func_02014a90,
                         (u32) &func_02014b08, (u32) &func_02014c1c, (u32) &func_02014c20, 0xFFFFFFFC,
                         (u32) &data_020ec3b0};
