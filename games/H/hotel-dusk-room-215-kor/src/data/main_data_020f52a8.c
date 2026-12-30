/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020eb8fc[];
extern u8 data_020ebe08[];
extern u8 data_020f5294[];
extern u8 data_020fd93c[];
extern u8 func_02062078[];
extern u8 func_02062098[];
extern u8 func_020620c0[];
extern u8 func_02062754[];
extern u8 func_02062818[];
extern u8 func_02064cac[];
extern u8 func_02064d04[];
extern u8 func_02064d0c[];
extern u8 func_02064e84[];
extern u8 func_020654b4[];

u32 data_020f52a8[10] = {(u32) &data_020fd93c, (u32) &data_020f5294, 0x00000000, 0x00000002, (u32) &data_020eb8fc,
                         0x00000002,           (u32) &data_020ebe08, 0x00000402, 0x00000000, (u32) &data_020f52a8};
u32 data_020f52d0[12] = {(u32) &func_02062078, (u32) &func_02062098, (u32) &func_020620c0, (u32) &func_02062754,
                         (u32) &func_02062818, (u32) &func_02064cac, (u32) &func_02064d04, (u32) &func_02064d0c,
                         (u32) &func_02064e84, (u32) &func_020654b4, 0xFFFFFFFC,           (u32) &data_020f52a8};
