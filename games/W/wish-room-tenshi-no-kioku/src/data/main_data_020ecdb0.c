/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ecc8c[];
extern u8 data_020ecc90[];
extern u8 data_020ecc94[];
extern u8 data_020ecc98[];
extern u8 data_020ecca0[];
extern u8 data_020ecca8[];
extern u8 data_020ed03c[];
extern u8 data_020ed048[];
extern u8 data_020fd9f4[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];

u32 data_020ecdb0[2]  = {(u32) &data_020fda14, (u32) &data_020ed048};
u32 data_020ecdb8[3]  = {(u32) &data_020ecc98, (u32) &data_020ecca8, (u32) &data_020ecca0};
u32 data_020ecdc4[8]  = {(u32) &data_020fd9f4, (u32) &data_020ed03c, 0x00000000,           0x00000002,
                         (u32) &data_020ea330, 0x00000002,           (u32) &data_020ecdb0, 0x00000402};
u32 data_020ecde4[23] = {(u32) &data_020ecc8c, (u32) &data_020ecc8c, (u32) &data_020ecc8c, (u32) &data_020ecc94,
                         (u32) &data_020ecc94, (u32) &data_020ecc94, (u32) &data_020ecc94, (u32) &data_020ecc94,
                         (u32) &data_020ecc94, (u32) &data_020ecc90, 0x00000000,           (u32) &data_020ea330,
                         (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020ecdc4};
