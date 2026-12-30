/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020e9e00[];
extern u8 data_020e9e14[];
extern u8 data_020fc138[];
extern u8 data_020fc168[];
extern u8 data_020fc174[];
extern u8 data_021009fc[];

u32 data_020fc108[4] = {0x6F464335, 0x0000746E, (u32) &data_021009fc, (u32) &data_020e9e14};
u32 data_020fc118[7] = {(u32) &data_020fc168, (u32) &data_020fc174, 0x00000000,          (u32) &data_020e9e00,
                        0x00000000,           0x00000000,           (u32) &data_020fc138};
