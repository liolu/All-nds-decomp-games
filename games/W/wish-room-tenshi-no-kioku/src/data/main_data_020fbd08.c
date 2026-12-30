/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fb88c[];
extern u8 data_020fb8bc[];
extern u8 data_020fb940[];
extern u8 func_020a38c8[];
extern u8 func_020a4d30[];
extern u8 func_020a4d34[];
extern u8 func_020a4d48[];
extern u8 func_020a5130[];
extern u8 func_020a5134[];
extern u8 func_020a5148[];
extern u8 func_020a5f88[];
extern u8 func_020a61b8[];
extern u8 func_020a61cc[];

u32 data_020fbd08[6]  = {(u32) &func_020a61cc, (u32) &func_020a61b8, (u32) &func_020a5f88,
                         (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb88c};
u32 data_020fbd20[12] = {(u32) &func_020a5130, (u32) &func_020a5134, (u32) &func_020a5148, (u32) &func_020a38c8,
                         0x00000000,           (u32) &data_020fb940, (u32) &func_020a4d30, (u32) &func_020a4d34,
                         (u32) &func_020a4d48, (u32) &func_020a38c8, 0x00000000,           (u32) &data_020fb8bc};
