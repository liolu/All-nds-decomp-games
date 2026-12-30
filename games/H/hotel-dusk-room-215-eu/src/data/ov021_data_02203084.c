/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021009dc[];
extern u8 data_021009ec[];
extern u8 data_021009fc[];
extern u8 data_ov021_02203020[];
extern u8 data_ov021_02203024[];
extern u8 data_ov021_0220302c[];
extern u8 data_ov021_02203034[];
extern u8 data_ov021_0220303c[];
extern u8 data_ov021_02203044[];
extern u8 data_ov021_0220304c[];
extern u8 data_ov021_02203054[];
extern u8 data_ov021_0220305c[];
extern u8 data_ov021_02203064[];
extern u8 data_ov021_0220306c[];
extern u8 data_ov021_0220307c[];
extern u8 data_ov021_02203184[];
extern u8 data_ov021_0220318c[];
extern u8 data_ov021_022031a8[];
extern u8 data_ov021_022031e8[];
extern u8 data_ov021_022031f8[];
extern u8 func_ov021_022000f4[];
extern u8 func_ov021_0220013c[];
extern u8 func_ov021_022001cc[];
extern u8 func_ov021_0220074c[];
extern u8 func_ov021_022008a4[];
extern u8 func_ov021_02200a74[];
extern u8 func_ov021_02200a78[];
extern u8 func_ov021_02200b1c[];
extern u8 func_ov021_02200b34[];
extern u8 func_ov021_02200b40[];
extern u8 func_ov021_02202ed8[];
extern u8 func_ov021_02202edc[];
extern u8 func_ov021_02202ef8[];
extern u8 func_ov021_02202f00[];
extern u8 func_ov021_02202f08[];
extern u8 func_ov021_02202f1c[];

u32 data_ov021_02203084[2]  = {(u32) &data_021009fc, (u32) &data_ov021_022031a8};
u32 data_ov021_0220308c[3]  = {(u32) &data_021009ec, (u32) &data_ov021_0220318c, (u32) &data_ov021_0220306c};
u32 data_ov021_02203098[5]  = {(u32) &data_021009ec, (u32) &data_ov021_022031e8, (u32) &data_ov021_0220307c, 0x00000000,
                               (u32) &data_ov021_02203084};
u32 data_ov021_022030ac[6]  = {(u32) &func_ov021_02202f1c, (u32) &func_ov021_02202f08, 0x00000000, 0x00000000,
                               (u32) &func_ov021_02202f00, (u32) &func_ov021_02202ef8};
u32 data_ov021_022030c4[10] = {(u32) &data_021009dc,
                               (u32) &data_ov021_022031f8,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov021_0220308c,
                               0x00000002,
                               (u32) &data_ov021_02203098,
                               0x00000C00,
                               (u32) &data_ov021_02203084,
                               0x0002A800};
u32 data_ov021_022030ec[13] = {(u32) &data_ov021_0220304c, (u32) &data_ov021_02203054, (u32) &data_ov021_02203020,
                               (u32) &data_ov021_0220302c, (u32) &data_ov021_02203044, (u32) &data_ov021_02203184,
                               (u32) &data_ov021_02203064, (u32) &data_ov021_02203024, (u32) &data_ov021_02203034,
                               (u32) &data_ov021_0220303c, (u32) &data_ov021_0220305c, 0x00000000,
                               (u32) &data_ov021_022030c4};
u32 data_ov021_02203120[14] = {(u32) &func_ov021_022000f4,
                               (u32) &func_ov021_0220013c,
                               (u32) &func_ov021_022001cc,
                               (u32) &func_ov021_0220074c,
                               (u32) &func_ov021_022008a4,
                               (u32) &func_ov021_02200a74,
                               (u32) &func_ov021_02200b1c,
                               (u32) &func_ov021_02200b34,
                               (u32) &func_ov021_02200b40,
                               (u32) &func_ov021_02200a78,
                               (u32) &func_ov021_02202ed8,
                               (u32) &func_ov021_02202edc,
                               0xFFFFFFF4,
                               (u32) &data_ov021_022030c4};
