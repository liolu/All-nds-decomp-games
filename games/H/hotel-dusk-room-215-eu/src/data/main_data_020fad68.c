/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020fa588[];
extern u8 data_020fabec[];
extern u8 data_021009ec[];

u32 data_020fad68[8] = {0x5446454C,           0x756F7420,           0x00006863,           0x021009FC,
                        (u32) &data_020ecef4, (u32) &data_021009ec, (u32) &data_020fabec, (u32) &data_020fa588};
