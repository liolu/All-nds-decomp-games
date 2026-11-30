/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov009_022056a8[];
extern u8 data_ov009_022056bc[];
extern u8 data_ov009_022056d8[];
extern u8 data_ov009_022056f4[];
extern u8 data_ov009_02205710[];
extern u8 data_ov009_02205730[];
extern u8 data_ov009_02205754[];

u32 data_ov009_02205674[3]  = {0x04030201, 0x09080705, 0x00000B0A};
u32 data_ov009_02205680[10] = {(u32) &data_ov009_02205754,
                               (u32) &data_ov009_022056a8,
                               (u32) &data_ov009_022056bc,
                               (u32) &data_ov009_022056d8,
                               (u32) &data_ov009_02205710,
                               (u32) &data_ov009_022056f4,
                               (u32) &data_ov009_02205730,
                               0x00000000,
                               0x00000000,
                               0x00000000};
