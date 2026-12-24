/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea1bc[];
extern u8 data_020ec8a4[];
extern u8 data_020ec940[];
extern u8 data_020ef370[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0200cc30[];
extern u8 func_0200cf4c[];
extern u8 func_02027e08[];
extern u8 func_0202804c[];

u32 data_020ef2d8[9]  = {0x4D433431,           0x6F437061,           0x6F72746E,           0x72656C6C,          0x00000000,
                         (u32) &data_020fd510, (u32) &data_020ea1bc, (u32) &data_020fd510, (u32) &data_020ec940};
u32 data_020ef2fc[20] = {(u32) &data_020fd500, (u32) &data_020ef370, (u32) &data_020ea150, 0x00000000,
                         (u32) &data_020ec8a4, (u32) &func_02027e08, (u32) &func_0202804c, 0x00000000,
                         (u32) &data_020ea150, (u32) &func_0200cf4c, (u32) &func_0200cc30, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ef2fc};
