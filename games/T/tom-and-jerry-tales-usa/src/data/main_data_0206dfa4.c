/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0206df94[];
extern u8 data_0206df98[];
extern u8 data_0206df9c[];
extern u8 data_0206dfdc[];
extern u8 data_0206e09c[];
extern u8 data_0206e0b4[];
extern u8 data_0206e0c0[];
extern u8 data_0206e0d0[];
extern u8 data_0206e128[];
extern u8 __mbtowc_noconv[];
extern u8 func_020599b4[];

u32 data_0206dfa4[2] = {(u32) &__mbtowc_noconv, (u32) &func_020599b4};
u32 data_0206dfac[4] = {0x00000020, 0x0000006E, 0x00000000, (u32) &data_0206dfdc};
u32 data_0206dfbc[8] = {(u32) &data_0206df9c, (u32) &data_0206e0c0, (u32) &data_0206e0b4, (u32) &data_0206e09c,
                        (u32) &data_0206df98, (u32) &data_0206e0d0, (u32) &data_0206e128, (u32) &data_0206df94};
