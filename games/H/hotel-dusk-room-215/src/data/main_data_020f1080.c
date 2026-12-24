/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eccf0[];
extern u8 data_020ecf88[];
extern u8 data_020f10b4[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];

u32 data_020f1080[3] = {0x00064000, (u32) &data_020fd510, (u32) &data_020ecf88};
u32 data_020f108c[5] = {(u32) &data_020fd500, (u32) &data_020f10b4, (u32) &data_020eccf0, 0x00000000, (u32) &data_020f108c};
