/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020eb668[];
extern u8 data_020eb6b4[];
extern u8 data_020f4a0c[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 func_0201a680[];
extern u8 func_0201a694[];
extern u8 func_0205d214[];
extern u8 func_0205d234[];
extern u8 func_0205d580[];

u32 data_020f49cc[3] = {0x0000000A, (u32) &data_020fd510, (u32) &data_020eb6b4};
u32 data_020f49d8[5] = {(u32) &data_020fd500, (u32) &data_020f4a0c, (u32) &data_020eb668, 0x00000000, (u32) &data_020f49d8};
u32 data_020f49ec[8] = {(u32) &func_0205d214, (u32) &func_0205d234, (u32) &func_0205d580, 0x00000000,
                        (u32) &data_020eb668, (u32) &func_0201a694, (u32) &func_0201a680, 0x00000000};
