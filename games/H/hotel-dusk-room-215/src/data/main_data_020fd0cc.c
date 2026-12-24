/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd0bc[];
extern u8 data_020fd0c0[];
extern u8 data_020fd0c4[];
extern u8 data_020fd104[];
extern u8 data_020fd1c4[];
extern u8 data_020fd1dc[];
extern u8 data_020fd1e8[];
extern u8 data_020fd1f8[];
extern u8 data_020fd250[];
extern u8 func_020cdd70[];
extern u8 func_020cdda8[];

u32 data_020fd0cc[2] = {(u32) &func_020cdd70, (u32) &func_020cdda8};
u32 data_020fd0d4[4] = {0x00000020, 0x0000006E, 0x00000000, (u32) &data_020fd104};
u32 data_020fd0e4[8] = {(u32) &data_020fd0c4, (u32) &data_020fd1e8, (u32) &data_020fd1dc, (u32) &data_020fd1c4,
                        (u32) &data_020fd0c0, (u32) &data_020fd1f8, (u32) &data_020fd250, (u32) &data_020fd0bc};
