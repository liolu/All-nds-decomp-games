/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f9810[];
extern u8 data_020f9844[];

u32 data_020f97f8[1] = {0x00010001};
u32 data_020f97fc[5] = {(u32) &data_020f9810, 0x00000100, (u32) &data_020f9844, 0x00000003, (u32) &data_020f97f8};
