/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ed338[];
extern u8 data_020fdae8[];
extern u8 data_020fe7b0[];
extern u8 data_020ff384[];
extern u8 data_021009dc[];
extern u8 func_020a8594[];
extern u8 func_020a861c[];
extern u8 func_020a86ac[];
extern u8 func_020a8974[];
extern u8 func_020a89ec[];
extern u8 func_020afb00[];

u32 data_020fe900[6]  = {(u32) &func_020a8594, (u32) &func_020a861c, (u32) &func_020a86ac,
                         (u32) &func_020afb00, (u32) &func_020a8974, (u32) &func_020a89ec};
u32 data_020fe918[10] = {(u32) &data_021009dc, (u32) &data_020ff384, 0x00000000, 0x00000002, (u32) &data_020fdae8,
                         0x00000002,           (u32) &data_020ed338, 0x00000402, 0x00000000, (u32) &data_020fe7b0};
