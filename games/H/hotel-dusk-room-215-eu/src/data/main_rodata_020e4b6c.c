/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fcbf0[];
extern u8 data_020fcc00[];
extern u8 data_020fcc10[];
extern u8 data_020fcc20[];
extern u8 data_020fcc30[];
extern u8 data_020fcc40[];
extern u8 data_020fcc54[];
extern u8 data_020fcc68[];
extern u8 data_020fcc7c[];
extern u8 data_020fcc90[];
extern u8 data_020fcca4[];
extern u8 data_020fccb8[];
extern u8 data_020fccd0[];
extern u8 data_020fcce8[];

const u32 data_020e4b6c[2]  = {0x10201010, 0x10A01090};
const u32 data_020e4b74[22] = {0x00000000,           0x00000000,           0x000FF000,           0x00000000,
                               0x000FF000,           0x000BF000,           0x00000000,           0x000BF000,
                               (u32) &data_020fcc00, (u32) &data_020fcc90, (u32) &data_020fcc40, (u32) &data_020fcc68,
                               (u32) &data_020fcc54, (u32) &data_020fccb8, (u32) &data_020fcc10, (u32) &data_020fccd0,
                               (u32) &data_020fcca4, (u32) &data_020fcce8, (u32) &data_020fcc7c, (u32) &data_020fcbf0,
                               (u32) &data_020fcc30, (u32) &data_020fcc20};
