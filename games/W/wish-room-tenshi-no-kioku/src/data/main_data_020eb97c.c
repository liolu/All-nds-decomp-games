/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea880[];
extern u8 data_020eba98[];
extern u8 data_020ebaac[];
extern u8 data_020fda04[];
extern u8 func_02010264[];
extern u8 func_02010278[];

u32 data_020eb97c[3]  = {(u32) &data_020fda04, (u32) &data_020ebaac, (u32) &data_020ea880};
u32 data_020eb988[10] = {(u32) &data_020fda04, (u32) &data_020eba98, (u32) &data_020ea330, 0x00000000, (u32) &data_020ea880,
                         (u32) &func_02010278, (u32) &func_02010264, 0x00000000,           0x00000000, (u32) &data_020eb97c};
