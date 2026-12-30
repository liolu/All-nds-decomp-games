/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ece88[];
extern u8 data_020efc54[];
extern u8 data_020efc58[];
extern u8 data_020efc5c[];
extern u8 data_020efc68[];
extern u8 data_020efc70[];
extern u8 data_020efc60[];
extern u8 data_020efe44[];
extern u8 data_020efe50[];
extern u8 data_021009dc[];
extern u8 data_021009fc[];
extern u8 func_0200cd68[];
extern u8 func_0200d084[];

u32 data_020efcb0[2]  = {(u32) &data_021009fc, (u32) &data_020efe50};
u32 data_020efcb8[3]  = {(u32) &data_020efc68, (u32) &data_020efc60, (u32) &data_020efc70};
u32 data_020efcc4[8]  = {(u32) &data_021009dc, (u32) &data_020efe44, 0x00000000,           0x00000002,
                         (u32) &data_020ece88, 0x00000002,           (u32) &data_020efcb0, 0x00000402};
u32 data_020efce4[23] = {(u32) &data_020efc54, (u32) &data_020efc54, (u32) &data_020efc54, (u32) &data_020efc5c,
                         (u32) &data_020efc5c, (u32) &data_020efc5c, (u32) &data_020efc5c, (u32) &data_020efc5c,
                         (u32) &data_020efc5c, (u32) &data_020efc58, 0x00000000,           (u32) &data_020ece88,
                         (u32) &func_0200d084, (u32) &func_0200cd68, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &data_020efcc4};
