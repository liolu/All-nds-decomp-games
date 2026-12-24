/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov011_02204d94[];
extern u8 data_ov011_02204d9c[];
extern u8 data_ov011_02204ec8[];
extern u8 data_ov011_02204ed4[];
extern u8 data_ov011_02204eec[];
extern u8 data_ov011_02204ef8[];
extern u8 data_ov011_02204f04[];
extern u8 data_ov011_02204f34[];

u32 data_ov011_02204da4[2] = {(u32) &data_020fd510, (u32) &data_ov011_02204f04};
u32 data_ov011_02204dac[3] = {(u32) &data_020fd500, (u32) &data_ov011_02204ef8, (u32) &data_ov011_02204d94};
u32 data_ov011_02204db8[8] = {(u32) &data_020fd500,
                              (u32) &data_ov011_02204f34,
                              (u32) &data_ov011_02204d9c,
                              (u32) &data_ov011_02204ec8,
                              (u32) &data_ov011_02204ed4,
                              (u32) &data_ov011_02204eec,
                              0x00000000,
                              (u32) &data_ov011_02204da4};
