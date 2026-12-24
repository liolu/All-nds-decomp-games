/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020be15c[];
extern u8 data_020be17c[];
extern u8 data_020be19c[];
extern u8 data_020be1bc[];
extern u8 data_020be1dc[];
extern u8 data_020be1fc[];
extern u8 data_020be21c[];
extern u8 data_020be23c[];
extern u8 data_020be25c[];
extern u8 data_020be27c[];
extern u8 data_020be29c[];
extern u8 data_020be2bc[];
extern u8 data_020be2dc[];
extern u8 data_020be2fc[];
extern u8 data_020be31c[];
extern u8 data_020be33c[];
extern u8 data_020be35c[];

const u32 data_0208469c[2]  = {0x0020000E, 0x0000000E};
const u32 data_020846a4[3]  = {0x00000008, 0x0000000B, 0x0000000D};
const u32 data_020846b0[14] = {
    0x00000003, (u32) &data_020be2dc, (u32) &data_020be2fc, (u32) &data_020be31c, 0x00000000, 0x00000000, 0x00000001,
    0x00000002, (u32) &data_020be33c, 0x00000000,           (u32) &data_020be35c, 0x00000000, 0x00000002, 0x00000004};
const u32 data_020846e8[30] = {
    0x00000000,           0x00000000, (u32) &data_020be21c, (u32) &data_020be23c, (u32) &data_020be25c,
    (u32) &data_020be29c, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020be2bc, (u32) &data_020be15c, (u32) &data_020be17c,
    (u32) &data_020be19c, 0x00000000, 0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000, (u32) &data_020be1bc, (u32) &data_020be1dc, (u32) &data_020be1fc,
    (u32) &data_020be27c, 0x00000000, 0x00017C00,           0x00000000,           0x00000000};
