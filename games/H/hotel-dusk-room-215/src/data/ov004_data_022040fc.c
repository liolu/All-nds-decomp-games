/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd4f0[];
extern u8 data_020fd500[];
extern u8 data_020fd510[];
extern u8 data_ov004_022040f4[];
extern u8 data_ov004_02204194[];
extern u8 data_ov004_022041ac[];
extern u8 data_ov004_022041c4[];
extern u8 data_ov004_022041d0[];
extern u8 data_ov004_022041dc[];
extern u8 data_ov004_022041e8[];
extern u8 data_ov004_022041f8[];
extern u8 data_ov004_02204218[];
extern u8 data_ov004_02204228[];
extern u8 func_ov004_021fccdc[];
extern u8 func_ov004_021fcd5c[];
extern u8 func_ov004_021fce20[];
extern u8 func_ov004_021fd1c0[];
extern u8 func_ov004_021fd44c[];
extern u8 func_ov004_021fd548[];
extern u8 func_ov004_021fd54c[];
extern u8 func_ov004_021fd604[];
extern u8 func_ov004_021fd60c[];
extern u8 func_ov004_021fd618[];

u32 data_ov004_022040fc[2]  = {(u32) &data_020fd510, (u32) &data_ov004_02204218};
u32 data_ov004_02204104[3]  = {(u32) &data_020fd500, (u32) &data_ov004_02204228, (u32) &data_ov004_022040f4};
u32 data_ov004_02204110[8]  = {(u32) &data_020fd500,       (u32) &data_ov004_022041ac, (u32) &data_ov004_022040fc,
                               (u32) &data_ov004_022041dc, (u32) &data_ov004_022041c4, (u32) &data_ov004_022041d0,
                               (u32) &data_ov004_022041e8, (u32) &data_ov004_022041f8};
u32 data_ov004_02204130[10] = {
    (u32) &data_020fd4f0, (u32) &data_ov004_02204194, 0x00000000, 0x00000002, (u32) &data_ov004_02204110,
    0x00000002,           (u32) &data_ov004_02204104, 0x00000C00, 0x00000000, (u32) &data_ov004_02204130};
u32 data_ov004_02204158[12] = {(u32) &func_ov004_021fccdc,
                               (u32) &func_ov004_021fcd5c,
                               (u32) &func_ov004_021fce20,
                               (u32) &func_ov004_021fd1c0,
                               (u32) &func_ov004_021fd44c,
                               (u32) &func_ov004_021fd548,
                               (u32) &func_ov004_021fd604,
                               (u32) &func_ov004_021fd60c,
                               (u32) &func_ov004_021fd618,
                               (u32) &func_ov004_021fd54c,
                               0xFFFFFFF4,
                               (u32) &data_ov004_02204130};
