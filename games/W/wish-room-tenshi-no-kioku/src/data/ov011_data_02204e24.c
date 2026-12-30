/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov011_02204e14[];
extern u8 data_ov011_02204e1c[];
extern u8 data_ov011_02204f60[];
extern u8 data_ov011_02204f6c[];
extern u8 data_ov011_02204f7c[];
extern u8 data_ov011_02204f54[];
extern u8 data_ov011_02204f8c[];
extern u8 data_ov011_02204fbc[];

u32 data_ov011_02204e24[2] = {(u32) &data_020fda14, (u32) &data_ov011_02204f8c};
u32 data_ov011_02204e2c[3] = {(u32) &data_020fda04, (u32) &data_ov011_02204f54, (u32) &data_ov011_02204e14};
u32 data_ov011_02204e38[8] = {(u32) &data_020fda04,
                              (u32) &data_ov011_02204fbc,
                              (u32) &data_ov011_02204e1c,
                              (u32) &data_ov011_02204f60,
                              (u32) &data_ov011_02204f6c,
                              (u32) &data_ov011_02204f7c,
                              0x00000000,
                              (u32) &data_ov011_02204e24};
