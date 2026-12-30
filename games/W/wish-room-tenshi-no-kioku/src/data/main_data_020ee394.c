/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ea330[];
extern u8 data_020ea39c[];
extern u8 data_020ec964[];
extern u8 data_020eca00[];
extern u8 data_020ee43c[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 func_0200cc94[];
extern u8 func_0200cfb0[];
extern u8 func_02027ee8[];
extern u8 func_0202812c[];

u32 data_020ee394[4]  = {0x89837483, 0x60834F83, 0x62834683, 0x00004E83};
u32 data_020ee3a4[9]  = {0x6F836683,           0x4F836283,           0x6A838183,           0x5B818583,          0x00000000,
                         (u32) &data_020fda14, (u32) &data_020ea39c, (u32) &data_020fda14, (u32) &data_020eca00};
u32 data_020ee3c8[20] = {(u32) &data_020fda04, (u32) &data_020ee43c, (u32) &data_020ea330, 0x00000000,
                         (u32) &data_020ec964, (u32) &func_02027ee8, (u32) &func_0202812c, 0x00000000,
                         (u32) &data_020ea330, (u32) &func_0200cfb0, (u32) &func_0200cc94, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,           (u32) &data_020ee3c8};
