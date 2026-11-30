/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fcfe0[];
extern u8 data_020fcfe8[];
extern u8 data_020fcff0[];
extern u8 data_020fcff8[];
extern u8 data_020fd000[];
extern u8 data_020fd008[];
extern u8 data_020fd010[];
extern u8 data_020fd098[];
extern u8 data_020fd0ac[];
extern u8 data_020fd0c4[];
extern u8 data_020fd0dc[];

u32 data_020fd024[3]  = {(u32) &data_020fcff8, (u32) &data_020fcff0, (u32) &data_020fcfe8};
u32 data_020fd030[10] = {
    (u32) &data_020fd0ac, (u32) &data_020fd0c4, (u32) &data_020fd0dc, (u32) &data_020fd098, (u32) &data_020fd010,
    (u32) &data_020fd008, (u32) &data_020fd000, (u32) &data_020fcfe0, 0x00000000,           0x00000000};
