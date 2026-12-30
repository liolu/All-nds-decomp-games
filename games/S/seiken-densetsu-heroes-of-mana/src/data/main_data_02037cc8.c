/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __mbtowc_noconv[];
extern u8 data_02037cb8[];
extern u8 data_02037cbc[];
extern u8 data_02037cc0[];
extern u8 data_02037d00[];
extern u8 data_02037dc0[];
extern u8 data_02037dd8[];
extern u8 data_02037de4[];
extern u8 data_02037df4[];
extern u8 data_02037e4c[];
extern u8 __wctomb_noconv[];

u32 data_02037cc8[2] = {(u32) &__mbtowc_noconv, (u32) &__wctomb_noconv};
u32 data_02037cd0[4] = {0x00000020, 0x0000006E, 0x00000000, (u32) &data_02037d00};
u32 data_02037ce0[8] = {(u32) &data_02037cc0, (u32) &data_02037de4, (u32) &data_02037dd8, (u32) &data_02037dc0,
                        (u32) &data_02037cbc, (u32) &data_02037df4, (u32) &data_02037e4c, (u32) &data_02037cb8};
