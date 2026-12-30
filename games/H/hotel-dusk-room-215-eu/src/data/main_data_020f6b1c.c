/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed338[];
extern u8 data_020ed420[];
extern u8 data_020f6b04[];
extern u8 data_020f6bac[];
extern u8 data_020f6bbc[];
extern u8 data_021009ec[];

u32 data_020f6b1c[3] = {(u32) &data_021009ec, (u32) &data_020f6bac, (u32) &data_020ed338};
u32 data_020f6b28[5] = {(u32) &data_021009ec, (u32) &data_020f6bbc, (u32) &data_020ed420, 0x00000000, (u32) &data_020f6b04};
