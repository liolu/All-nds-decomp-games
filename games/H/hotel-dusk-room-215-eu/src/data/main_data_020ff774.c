/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eda30[];
extern u8 data_020f78c0[];
extern u8 data_020ff7f8[];
extern u8 data_020ff800[];
extern u8 data_020ff808[];
extern u8 data_020ff814[];
extern u8 data_020ff820[];
extern u8 data_020ff82c[];
extern u8 data_020ff838[];
extern u8 data_021009dc[];
extern u8 func_020afbc4[];
extern u8 func_020afc04[];
extern u8 func_020afc58[];
extern u8 func_020b0020[];
extern u8 func_020b0294[];
extern u8 func_020b04cc[];
extern u8 func_020b04d0[];
extern u8 func_020b0564[];
extern u8 func_020b056c[];
extern u8 func_020b05b4[];
extern u8 func_020b53dc[];
extern u8 func_020b53f8[];

u32 data_020ff774[6]  = {(u32) &data_020ff814, (u32) &data_020ff838, (u32) &data_020ff808,
                         (u32) &data_020ff82c, (u32) &data_020ff820, (u32) &data_020ff800};
u32 data_020ff78c[10] = {(u32) &data_021009dc, (u32) &data_020ff7f8, 0x00000000, 0x00000002, (u32) &data_020f78c0,
                         0x00000002,           (u32) &data_020eda30, 0x00000C00, 0x00000000, (u32) &data_020ff78c};
u32 data_020ff7b4[14] = {(u32) &func_020afbc4, (u32) &func_020afc04, (u32) &func_020afc58, (u32) &func_020b0020,
                         (u32) &func_020b0294, (u32) &func_020b04cc, (u32) &func_020b0564, (u32) &func_020b056c,
                         (u32) &func_020b05b4, (u32) &func_020b04d0, (u32) &func_020b53f8, (u32) &func_020b53dc,
                         0xFFFFFFF4,           (u32) &data_020ff78c};
