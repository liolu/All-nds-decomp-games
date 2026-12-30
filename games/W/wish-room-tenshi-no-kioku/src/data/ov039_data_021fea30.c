/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov039_021fea20[];
extern u8 data_ov039_021fea28[];
extern u8 data_ov039_021feb54[];
extern u8 data_ov039_021feb7c[];
extern u8 data_ov039_021feb9c[];
extern u8 func_ov039_021fe82c[];
extern u8 func_ov039_021fe834[];
extern u8 func_ov039_021fe83c[];
extern u8 func_ov039_021fe850[];

u32 data_ov039_021fea30[2] = {(u32) &data_020fda14, (u32) &data_ov039_021feb7c};
u32 data_ov039_021fea38[3] = {(u32) &data_020fda04, (u32) &data_ov039_021feb9c, (u32) &data_ov039_021fea30};
u32 data_ov039_021fea44[5] = {(u32) &data_020fda04, (u32) &data_ov039_021feb54, (u32) &data_ov039_021fea20, 0x00000000,
                              (u32) &data_ov039_021fea28};
u32 data_ov039_021fea58[6] = {(u32) &func_ov039_021fe850, (u32) &func_ov039_021fe83c, 0x00000000, 0x00000000,
                              (u32) &func_ov039_021fe834, (u32) &func_ov039_021fe82c};
