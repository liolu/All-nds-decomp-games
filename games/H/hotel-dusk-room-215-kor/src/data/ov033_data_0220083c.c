/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov033_0220082c[];
extern u8 func_ov033_021fd698[];
extern u8 func_ov033_021fd6c4[];
extern u8 func_ov033_021fd724[];
extern u8 func_ov033_021fdba0[];
extern u8 func_ov033_021fdc9c[];
extern u8 func_ov033_021fddd4[];
extern u8 func_ov033_021fddd8[];
extern u8 func_ov033_021fde28[];
extern u8 func_ov033_021fde30[];
extern u8 func_ov033_021fde3c[];

u32 data_ov033_0220083c[10] = {
    (u32) &data_020fd93c, (u32) &data_ov033_0220082c, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov033_0220083c};
u32 data_ov033_02200864[12] = {(u32) &func_ov033_021fd698,
                               (u32) &func_ov033_021fd6c4,
                               (u32) &func_ov033_021fd724,
                               (u32) &func_ov033_021fdba0,
                               (u32) &func_ov033_021fdc9c,
                               (u32) &func_ov033_021fddd4,
                               (u32) &func_ov033_021fde28,
                               (u32) &func_ov033_021fde30,
                               (u32) &func_ov033_021fde3c,
                               (u32) &func_ov033_021fddd8,
                               0xFFFFFFF4,
                               (u32) &data_ov033_0220083c};
