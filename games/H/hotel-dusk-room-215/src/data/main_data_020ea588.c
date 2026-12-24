/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea150[];
extern u8 data_020ea628[];
extern u8 data_020ea638[];
extern u8 data_020ea650[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

u32 data_020ea588[2] = {(u32) &data_020fd510, (u32) &data_020ea650};
u32 data_020ea590[3] = {(u32) &data_020fd500, (u32) &data_020ea628, (u32) &data_020ea150};
u32 data_020ea59c[5] = {(u32) &data_020fd500, (u32) &data_020ea638, (u32) &data_020ea588, 0x00000000, (u32) &data_020ea588};
