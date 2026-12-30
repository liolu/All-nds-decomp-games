/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020ec380[];
extern u8 data_020f535c[];
extern u8 data_020fd93c[];
extern u8 data_ov004_02204ac8[];
extern u8 func_ov004_021fd7c8[];
extern u8 func_ov004_021fd848[];
extern u8 func_ov004_021fd90c[];
extern u8 func_ov004_021fdcb4[];
extern u8 func_ov004_021fdf40[];
extern u8 func_ov004_021fe03c[];
extern u8 func_ov004_021fe040[];
extern u8 func_ov004_021fe0f8[];
extern u8 func_ov004_021fe100[];
extern u8 func_ov004_021fe10c[];

u32 data_ov004_02204b30[10] = {
    (u32) &data_020fd93c, (u32) &data_ov004_02204ac8, 0x00000000, 0x00000002, (u32) &data_020f535c,
    0x00000002,           (u32) &data_020ec380,       0x00000C00, 0x00000000, (u32) &data_ov004_02204b30};
u32 data_ov004_02204b58[12] = {(u32) &func_ov004_021fd7c8,
                               (u32) &func_ov004_021fd848,
                               (u32) &func_ov004_021fd90c,
                               (u32) &func_ov004_021fdcb4,
                               (u32) &func_ov004_021fdf40,
                               (u32) &func_ov004_021fe03c,
                               (u32) &func_ov004_021fe0f8,
                               (u32) &func_ov004_021fe100,
                               (u32) &func_ov004_021fe10c,
                               (u32) &func_ov004_021fe040,
                               0xFFFFFFF4,
                               (u32) &data_ov004_02204b30};
