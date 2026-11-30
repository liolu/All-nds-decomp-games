/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9aac[];
extern u8 data_020f9afc[];

u32 data_020f9a94[1] = {0x00010001};
u32 data_020f9a98[5] = {(u32) &data_020f9aac, 0x00000080, (u32) &data_020f9afc, 0x00000003, (u32) &data_020f9a94};
