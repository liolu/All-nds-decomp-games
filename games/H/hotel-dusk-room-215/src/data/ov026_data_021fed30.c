/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov026_021fed20[];
extern u8 data_ov026_021fed28[];
extern u8 data_ov026_021fee04[];
extern u8 data_ov026_021fee10[];
extern u8 data_ov026_021fee1c[];
extern u8 data_ov026_021fee4c[];
extern u8 func_ov026_021fcbbc[];
extern u8 func_ov026_021fcc08[];
extern u8 func_ov026_021fd328[];
extern u8 func_ov026_021fd458[];
extern u8 func_ov026_021fd7bc[];
extern u8 func_ov026_021fdb74[];
extern u8 func_ov026_021fdb88[];
extern u8 func_ov026_021fdc00[];
extern u8 func_ov026_021fdc18[];
extern u8 func_ov026_021fdc24[];
extern u8 func_ov026_021feaf4[];
extern u8 func_ov026_021feaf8[];
extern u8 func_ov026_021feb14[];
extern u8 func_ov026_021feb1c[];
extern u8 func_ov026_021feb24[];
extern u8 func_ov026_021feb38[];

u32 data_ov026_021fed30[2]  = {(u32) &data_020fd510, (u32) &data_ov026_021fee1c};
u32 data_ov026_021fed38[3]  = {(u32) &data_020fd500, (u32) &data_ov026_021fee10, (u32) &data_ov026_021fed28};
u32 data_ov026_021fed44[5]  = {(u32) &data_020fd500, (u32) &data_ov026_021fee4c, (u32) &data_ov026_021fed20, 0x00000000,
                               (u32) &data_ov026_021fed30};
u32 data_ov026_021fed58[6]  = {(u32) &func_ov026_021feb38, (u32) &func_ov026_021feb24, 0x00000000, 0x00000000,
                               (u32) &func_ov026_021feb1c, (u32) &func_ov026_021feb14};
u32 data_ov026_021fed70[12] = {(u32) &data_020fd4f0,
                               (u32) &data_ov026_021fee04,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov026_021fed38,
                               0x00000002,
                               (u32) &data_ov026_021fed44,
                               0x00000C00,
                               (u32) &data_ov026_021fed30,
                               0x0002A800,
                               0x00000000,
                               (u32) &data_ov026_021fed70};
u32 data_ov026_021feda0[14] = {(u32) &func_ov026_021fcbbc,
                               (u32) &func_ov026_021fcc08,
                               (u32) &func_ov026_021fd328,
                               (u32) &func_ov026_021fd458,
                               (u32) &func_ov026_021fd7bc,
                               (u32) &func_ov026_021fdb74,
                               (u32) &func_ov026_021fdc00,
                               (u32) &func_ov026_021fdc18,
                               (u32) &func_ov026_021fdc24,
                               (u32) &func_ov026_021fdb88,
                               (u32) &func_ov026_021feaf4,
                               (u32) &func_ov026_021feaf8,
                               0xFFFFFFF4,
                               (u32) &data_ov026_021fed70};
