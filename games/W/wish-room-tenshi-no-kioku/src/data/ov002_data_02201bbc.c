/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fda14[];
extern u8 data_ov002_02201d08[];
extern u8 data_ov002_02201d18[];
extern u8 data_ov002_02201d28[];
extern u8 data_ov002_02201d48[];

u32 data_ov002_02201bbc[1] = {0x003E8000};
u32 data_ov002_02201bc0[2] = {(u32) &data_020fda14, (u32) &data_ov002_02201d08};
u32 data_ov002_02201bc8[4] = {(u32) &data_020fda14, (u32) &data_ov002_02201d28, (u32) &data_ov002_02201d18,
                              (u32) &data_ov002_02201d48};
