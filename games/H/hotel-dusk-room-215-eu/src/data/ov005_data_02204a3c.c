/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_ov005_02204a20[];
extern u8 data_ov005_02204a30[];
extern u8 data_ov005_02204aac[];
extern u8 data_ov005_02204ae4[];
extern u8 func_ov005_02200114[];
extern u8 func_ov005_02200198[];
extern u8 func_ov005_0220024c[];
extern u8 func_ov005_02200590[];
extern u8 func_ov005_022007ec[];
extern u8 func_ov005_022008ec[];
extern u8 func_ov005_022008f0[];
extern u8 func_ov005_022009c8[];
extern u8 func_ov005_022009d0[];
extern u8 func_ov005_022009dc[];

u32 data_ov005_02204a3c[3]  = {(u32) &data_021009ec, (u32) &data_ov005_02204ae4, (u32) &data_ov005_02204a20};
u32 data_ov005_02204a48[10] = {
    (u32) &data_021009dc, (u32) &data_ov005_02204aac, 0x00000000, 0x00000002, (u32) &data_ov005_02204a30,
    0x00000002,           (u32) &data_ov005_02204a3c, 0x00000C00, 0x00000000, (u32) &data_ov005_02204a48};
u32 data_ov005_02204a70[12] = {(u32) &func_ov005_02200114,
                               (u32) &func_ov005_02200198,
                               (u32) &func_ov005_0220024c,
                               (u32) &func_ov005_02200590,
                               (u32) &func_ov005_022007ec,
                               (u32) &func_ov005_022008ec,
                               (u32) &func_ov005_022009c8,
                               (u32) &func_ov005_022009d0,
                               (u32) &func_ov005_022009dc,
                               (u32) &func_ov005_022008f0,
                               0xFFFFFFF4,
                               (u32) &data_ov005_02204a48};
