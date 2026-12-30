/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020edbf4[];
extern u8 data_020edc00[];
extern u8 data_020edc0c[];
extern u8 func_02028880[];
extern u8 func_02028ac4[];

u32 data_020edc34[2]  = {(u32) &func_02028880, (u32) &func_02028ac4};
u32 data_020edc3c[4]  = {(u32) &data_020edc0c, 0x00000001, (u32) &data_020edbf4, 0x00000002};
u32 data_020edc4c[10] = {0x54433031, 0x45565F4C, 0x524F5443, 0x4D333149, 0x42554E45,
                         0x5F455341, 0x4D455449, 0x00000045, 0x00000000, (u32) &data_020edc00};
