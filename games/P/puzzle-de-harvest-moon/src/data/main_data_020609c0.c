/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0205f250[];
extern u8 data_020609b0[];
extern u8 data_02067864[];
extern u8 func_02003c58[];
extern u8 func_02003c5c[];
extern u8 func_02003c64[];
extern u8 func_02003c68[];
extern u8 func_02003c6c[];
extern u8 func_0200760c[];

u32 data_020609c0[3] = {0x10000100, 0x40002000, 0x00002000};
u32 data_020609cc[5] = {(u32) &data_02067864, (u32) &data_020609b0, (u32) &data_0205f250, 0x00000000, (u32) &data_020609cc};
u32 data_020609e0[6] = {(u32) &func_02003c6c, (u32) &func_02003c68, (u32) &func_02003c64,
                        (u32) &func_0200760c, (u32) &func_02003c5c, (u32) &func_02003c58};
