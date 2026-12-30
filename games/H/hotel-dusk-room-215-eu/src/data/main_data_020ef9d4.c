/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020efa60[];
extern u8 data_020efa70[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];

u32 data_020ef9d4[2] = {(u32) &data_021009fc, (u32) &data_020efa70};
u32 data_020ef9dc[5] = {(u32) &data_021009ec, (u32) &data_020efa60, (u32) &data_020ece88, 0x00000000, (u32) &data_020ef9d4};
