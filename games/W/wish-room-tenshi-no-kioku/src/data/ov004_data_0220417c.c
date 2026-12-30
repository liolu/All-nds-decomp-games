/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_020fda04[];
extern u8 data_020fda14[];
extern u8 data_ov004_02204174[];
extern u8 data_ov004_02204214[];
extern u8 data_ov004_0220422c[];
extern u8 data_ov004_02204244[];
extern u8 data_ov004_02204250[];
extern u8 data_ov004_0220425c[];
extern u8 data_ov004_02204268[];
extern u8 data_ov004_02204278[];
extern u8 data_ov004_02204298[];
extern u8 data_ov004_022042a8[];
extern u8 func_ov004_021fcd5c[];
extern u8 func_ov004_021fcddc[];
extern u8 func_ov004_021fcea0[];
extern u8 func_ov004_021fd240[];
extern u8 func_ov004_021fd4cc[];
extern u8 func_ov004_021fd5c8[];
extern u8 func_ov004_021fd5cc[];
extern u8 func_ov004_021fd684[];
extern u8 func_ov004_021fd68c[];
extern u8 func_ov004_021fd698[];

u32 data_ov004_0220417c[2]  = {(u32) &data_020fda14, (u32) &data_ov004_02204298};
u32 data_ov004_02204184[3]  = {(u32) &data_020fda04, (u32) &data_ov004_022042a8, (u32) &data_ov004_02204174};
u32 data_ov004_02204190[8]  = {(u32) &data_020fda04,       (u32) &data_ov004_0220422c, (u32) &data_ov004_0220417c,
                               (u32) &data_ov004_0220425c, (u32) &data_ov004_02204244, (u32) &data_ov004_02204250,
                               (u32) &data_ov004_02204268, (u32) &data_ov004_02204278};
u32 data_ov004_022041b0[10] = {
    (u32) &data_020fd9f4, (u32) &data_ov004_02204214, 0x00000000, 0x00000002, (u32) &data_ov004_02204190,
    0x00000002,           (u32) &data_ov004_02204184, 0x00000C00, 0x00000000, (u32) &data_ov004_022041b0};
u32 data_ov004_022041d8[12] = {(u32) &func_ov004_021fcd5c,
                               (u32) &func_ov004_021fcddc,
                               (u32) &func_ov004_021fcea0,
                               (u32) &func_ov004_021fd240,
                               (u32) &func_ov004_021fd4cc,
                               (u32) &func_ov004_021fd5c8,
                               (u32) &func_ov004_021fd684,
                               (u32) &func_ov004_021fd68c,
                               (u32) &func_ov004_021fd698,
                               (u32) &func_ov004_021fd5cc,
                               0xFFFFFFF4,
                               (u32) &data_ov004_022041b0};
