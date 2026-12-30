/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fc640[];
extern u8 data_020fd93c[];
extern u8 func_020af374[];
extern u8 func_020af3b4[];
extern u8 func_020af408[];
extern u8 func_020af7d0[];
extern u8 func_020afa44[];
extern u8 func_020afc7c[];
extern u8 func_020afc80[];
extern u8 func_020afd14[];
extern u8 func_020afd1c[];
extern u8 func_020afd64[];
extern u8 func_020b4b8c[];
extern u8 func_020b4ba8[];

u32 data_020fc68c[10] = {(u32) &data_020fd93c, (u32) &data_020fc640, 0x00000000, 0x00000002, (u32) &data_020f535c,
                         0x00000002,           (u32) &data_020ec380, 0x00000C00, 0x00000000, (u32) &data_020fc68c};
u32 data_020fc6b4[14] = {(u32) &func_020af374, (u32) &func_020af3b4, (u32) &func_020af408, (u32) &func_020af7d0,
                         (u32) &func_020afa44, (u32) &func_020afc7c, (u32) &func_020afd14, (u32) &func_020afd1c,
                         (u32) &func_020afd64, (u32) &func_020afc80, (u32) &func_020b4ba8, (u32) &func_020b4b8c,
                         0xFFFFFFF4,           (u32) &data_020fc68c};
