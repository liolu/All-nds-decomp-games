/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fa480[];
extern u8 data_020fa484[];
extern u8 data_020fa4e0[];
extern u8 data_020fa4f0[];
extern u8 data_020fa500[];
extern u8 data_020fa510[];
extern u8 data_020fa520[];
extern u8 data_020fa530[];
extern u8 data_020fa540[];
extern u8 data_020fa554[];

u32 data_020fa490[6]  = {0x5F31304D, 0x594D4D44, 0x00000032, (u32) &data_020fa510, (u32) &data_020fa530, (u32) &data_020fa480};
u32 data_020fa4a8[14] = {(u32) &data_020fa520, (u32) &data_020fa4f0,
                         (u32) &data_020fa4e0, (u32) &data_020fa500,
                         (u32) &data_020fa540, (u32) &data_020fa554,
                         (u32) &data_020fa484, (u32) &data_020fa490,
                         0x00000000,           0x00000000,
                         0x00000000,           0x00000000,
                         0x00000000,           0x00000000};
