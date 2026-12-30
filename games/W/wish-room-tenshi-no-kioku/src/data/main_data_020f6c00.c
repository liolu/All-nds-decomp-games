/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020f6c70[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_02066154[];
extern u8 func_0206616c[];
extern u8 func_0206618c[];
extern u8 func_02066218[];
extern u8 func_02066234[];
extern u8 func_020662f4[];
extern u8 func_020662f8[];
extern u8 func_02066300[];
extern u8 func_0206633c[];

u32 data_020f6c00[3]  = {0x00004553, (u32) &data_020fda14, (u32) &data_020ea39c};
u32 data_020f6c0c[5]  = {(u32) &data_020fda04, (u32) &data_020f6c70, (u32) &data_020ea330, 0x00000000, (u32) &data_020f6c0c};
u32 data_020f6c20[20] = {(u32) &func_02066154, (u32) &func_0206616c, (u32) &func_0206618c, (u32) &func_02066218,
                         (u32) &func_02066234, (u32) &func_020662f4, (u32) &func_020662f8, (u32) &func_02066300,
                         (u32) &func_0206633c, 0x00000000,           (u32) &data_020ea330, (u32) &func_0200cfb0,
                         (u32) &func_0200cc94, 0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000};
