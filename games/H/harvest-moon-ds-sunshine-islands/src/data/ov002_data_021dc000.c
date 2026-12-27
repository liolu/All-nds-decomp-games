/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_ov002_021dc020[];
extern u8 data_ov002_021dc030[];
extern u8 data_ov002_021dc040[];
extern u8 data_ov002_021dc050[];

u32 data_ov002_021dc000[1] = {(u32) &data_ov002_021dc020};
u32 data_ov002_021dc004[5] = {(u32) &data_ov002_021dc030, (u32) &data_ov002_021dc040, (u32) &data_ov002_021dc050, 0x00000000,
                              0x00000000};
