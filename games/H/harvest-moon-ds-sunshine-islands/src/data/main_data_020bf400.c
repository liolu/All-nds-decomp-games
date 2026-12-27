/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020bf490[];
extern u8 data_020bf4a8[];
extern u8 data_020bf4c4[];
extern u8 data_020bf4e0[];

u32 data_020bf400[7] = {(u32) &data_020bf4a8,
                        (u32) &data_020bf490,
                        (u32) &data_020bf4c4,
                        (u32) &data_020bf4e0,
                        0x00600080,
                        0x00600080,
                        0x00000000};
