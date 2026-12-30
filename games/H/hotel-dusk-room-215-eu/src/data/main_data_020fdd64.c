/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fdae8[];
extern u8 data_020fdb84[];
extern u8 data_020fdcd4[];
extern u8 data_020fe248[];
extern u8 data_020fe5bc[];
extern u8 data_021009ec[];
extern u8 func_020a1920[];
extern u8 func_020a5404[];
extern u8 func_020a541c[];

u32 data_020fdd64[3]  = {(u32) &data_021009ec, (u32) &data_020fe248, (u32) &data_020fdcd4};
u32 data_020fdd70[11] = {(u32) &data_021009ec, (u32) &data_020fe5bc, (u32) &data_020fdae8, 0x00000000,
                         (u32) &data_020fdae8, (u32) &func_020a541c, (u32) &func_020a1920, 0x00000000,
                         (u32) &func_020a5404, 0x00000000,           (u32) &data_020fdb84};
