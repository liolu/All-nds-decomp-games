/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020be884[];
extern u8 data_020be8a4[];
extern u8 data_020be8c4[];
extern u8 data_020be8e4[];
extern u8 data_020be904[];
extern u8 data_020be924[];
extern u8 data_020be944[];

const u32 data_0208481c[3] = {0x0BB80E10, 0x07080960, 0x000005DC};
const u32 data_02084828[7] = {
    0x00000003, (u32) &data_020be904, (u32) &data_020be924, (u32) &data_020be944, 0x00000000, 0x00000000, 0x00000001};
const u32 data_02084844[10] = {
    0x00000000,           0x00000000, (u32) &data_020be8e4, (u32) &data_020be8c4, (u32) &data_020be884,
    (u32) &data_020be8a4, 0x00000000, 0x00000000,           0x00000000,           0x00000000};
