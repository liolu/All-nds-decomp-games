/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb8fc[];
extern u8 data_020ebe08[];
extern u8 data_020ee584[];
extern u8 data_020fd93c[];
extern u8 func_02030f2c[];
extern u8 func_02030f9c[];
extern u8 func_02031014[];
extern u8 func_02031824[];
extern u8 func_0203199c[];
extern u8 func_02034164[];
extern u8 func_02034168[];
extern u8 func_0203417c[];
extern u8 func_020342ec[];
extern u8 func_020349b4[];

u32 data_020ee598[10] = {(u32) &data_020fd93c, (u32) &data_020ee584, 0x00000000, 0x00000002, (u32) &data_020eb8fc,
                         0x00000002,           (u32) &data_020ebe08, 0x00000402, 0x00000000, (u32) &data_020ee598};
u32 data_020ee5c0[12] = {(u32) &func_02030f2c, (u32) &func_02030f9c, (u32) &func_02031014, (u32) &func_02031824,
                         (u32) &func_0203199c, (u32) &func_02034164, (u32) &func_02034168, (u32) &func_0203417c,
                         (u32) &func_020342ec, (u32) &func_020349b4, 0xFFFFFFFC,           (u32) &data_020ee598};
