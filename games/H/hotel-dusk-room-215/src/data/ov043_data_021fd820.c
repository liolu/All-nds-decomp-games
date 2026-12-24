/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov043_021fd808[];
extern u8 data_ov043_021fd810[];
extern u8 data_ov043_021fd8f8[];
extern u8 data_ov043_021fd920[];
extern u8 data_ov043_021fd930[];
extern u8 data_ov043_021fd950[];
extern u8 func_ov043_021fcb94[];
extern u8 func_ov043_021fcbbc[];
extern u8 func_ov043_021fcc08[];
extern u8 func_ov043_021fd02c[];
extern u8 func_ov043_021fd0c8[];
extern u8 func_ov043_021fd410[];
extern u8 func_ov043_021fd414[];
extern u8 func_ov043_021fd42c[];
extern u8 func_ov043_021fd438[];
extern u8 func_ov043_021fd498[];
extern u8 func_ov043_021fd49c[];
extern u8 func_ov043_021fd6bc[];
extern u8 func_ov043_021fd6c0[];
extern u8 func_ov043_021fd6dc[];
extern u8 func_ov043_021fd6e4[];
extern u8 func_ov043_021fd6ec[];
extern u8 func_ov043_021fd700[];

u32 data_ov043_021fd820[2]  = {(u32) &data_020fd510, (u32) &data_ov043_021fd930};
u32 data_ov043_021fd828[3]  = {(u32) &data_020fd500, (u32) &data_ov043_021fd8f8, (u32) &data_ov043_021fd810};
u32 data_ov043_021fd834[5]  = {(u32) &data_020fd500, (u32) &data_ov043_021fd950, (u32) &data_ov043_021fd820, 0x00000000,
                               (u32) &data_ov043_021fd808};
u32 data_ov043_021fd848[6]  = {(u32) &func_ov043_021fd700, (u32) &func_ov043_021fd6ec, 0x00000000, 0x00000000,
                               (u32) &func_ov043_021fd6e4, (u32) &func_ov043_021fd6dc};
u32 data_ov043_021fd860[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov043_021fd920,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov043_021fd828,
                               0x00000002,
                               (u32) &data_ov043_021fd834,
                               0x00000C00,
                               (u32) &data_ov043_021fd808,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov043_021fd860};
u32 data_ov043_021fd890[15] = {(u32) &func_ov043_021fcb94, (u32) &func_ov043_021fcbbc,
                               (u32) &func_ov043_021fcc08, (u32) &func_ov043_021fd02c,
                               (u32) &func_ov043_021fd0c8, (u32) &func_ov043_021fd410,
                               (u32) &func_ov043_021fd414, (u32) &func_ov043_021fd42c,
                               (u32) &func_ov043_021fd438, (u32) &func_ov043_021fd49c,
                               (u32) &func_ov043_021fd498, (u32) &func_ov043_021fd6bc,
                               (u32) &func_ov043_021fd6c0, 0xFFFFFFF4,
                               (u32) &data_ov043_021fd860};
