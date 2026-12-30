/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ebd54[];
extern u8 data_020faf60[];
extern u8 data_020fbea8[];
extern u8 data_020fc0a0[];
extern u8 data_020fd93c[];
extern u8 func_020a7d44[];
extern u8 func_020a7dcc[];
extern u8 func_020a7e5c[];
extern u8 func_020a8124[];
extern u8 func_020a819c[];
extern u8 func_020af2b0[];

u32 data_020fc188[6]  = {(u32) &func_020a7d44, (u32) &func_020a7dcc, (u32) &func_020a7e5c,
                         (u32) &func_020af2b0, (u32) &func_020a8124, (u32) &func_020a819c};
u32 data_020fc1a0[10] = {(u32) &data_020fd93c, (u32) &data_020fc0a0, 0x00000000, 0x00000002, (u32) &data_020faf60,
                         0x00000002,           (u32) &data_020ebd54, 0x00000402, 0x00000000, (u32) &data_020fbea8};
