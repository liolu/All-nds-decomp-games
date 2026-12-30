/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ecef4[];
extern u8 data_020ecf04[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 func_0200cfc0[];
extern u8 func_0200cfc4[];
extern u8 func_0200cfd8[];
extern u8 func_0200cff0[];
extern u8 func_0200d008[];
extern u8 func_0200d048[];
extern u8 func_0200d04c[];
extern u8 func_0200d054[];
extern u8 func_0200d058[];

u32 data_020ece88[2]  = {(u32) &data_021009fc, (u32) &data_020ecef4};
u32 data_020ece90[5]  = {(u32) &data_021009ec, (u32) &data_020ecf04, (u32) &data_020ece88, 0x00000000, (u32) &data_020ece90};
u32 data_020ecea4[11] = {(u32) &func_0200cfc0, (u32) &func_0200cfc4, (u32) &func_0200cfd8, (u32) &func_0200cff0,
                         (u32) &func_0200d008, (u32) &func_0200d048, (u32) &func_0200d04c, (u32) &func_0200d054,
                         (u32) &func_0200d058, 0x00000000,           (u32) &data_020ece88};
