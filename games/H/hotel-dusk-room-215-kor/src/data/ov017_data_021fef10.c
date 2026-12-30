/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov017_021fef00[];
extern u8 func_ov017_021fd73c[];
extern u8 func_ov017_021fd770[];
extern u8 func_ov017_021fdb18[];
extern u8 func_ov017_021fdbac[];
extern u8 func_ov017_021fdcd4[];
extern u8 func_ov017_021fde8c[];
extern u8 func_ov017_021fde90[];
extern u8 func_ov017_021fde94[];
extern u8 func_ov017_021fde9c[];
extern u8 func_ov017_021fdea8[];

u32 data_ov017_021fef10[10] = {
    (u32) &data_020fd93c, (u32) &data_ov017_021fef00, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov017_021fef10};
u32 data_ov017_021fef38[12] = {(u32) &func_ov017_021fd73c,
                               (u32) &func_ov017_021fd770,
                               (u32) &func_ov017_021fdb18,
                               (u32) &func_ov017_021fdbac,
                               (u32) &func_ov017_021fdcd4,
                               (u32) &func_ov017_021fde90,
                               (u32) &func_ov017_021fde94,
                               (u32) &func_ov017_021fde9c,
                               (u32) &func_ov017_021fdea8,
                               (u32) &func_ov017_021fde8c,
                               0xFFFFFFF4,
                               (u32) &data_ov017_021fef10};
