/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_ov000_021d2128[];
extern u8 func_ov000_021d2560[];
extern u8 func_ov000_021d370c[];
extern u8 func_ov000_021d4788[];

#pragma explicit_zero_data on
u32 data_ov000_021ec71c[3] = {0};
u32 data_ov000_021ec728[6] = {(u32) &func_ov000_021d4788,
                              (u32) &func_ov000_021d2128,
                              (u32) &func_ov000_021d2560,
                              (u32) &func_ov000_021d370c,
                              0x00000000,
                              0x00000000};
