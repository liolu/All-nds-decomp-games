/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb778[];
extern u8 data_020fb880[];
extern u8 data_020fb8ec[];
extern u8 func_020a38c8[];
extern u8 func_020a44a4[];
extern u8 func_020a44a8[];
extern u8 func_020a44bc[];
extern u8 func_020a484c[];
extern u8 func_020a4850[];
extern u8 func_020a4864[];
extern u8 func_020a50f4[];
extern u8 func_020a50f8[];
extern u8 func_020a510c[];

u32 data_020fbaf8[6]  = {(u32) &func_020a44a4, (u32) &func_020a44a8, (u32) &func_020a44bc,
                         (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb880};
u32 data_020fbb10[12] = {(u32) &func_020a50f4, (u32) &func_020a50f8, (u32) &func_020a510c, (u32) &func_020a38c8,
                         0x00000000,           (u32) &data_020fb8ec, (u32) &func_020a484c, (u32) &func_020a4850,
                         (u32) &func_020a4864, (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb778};
