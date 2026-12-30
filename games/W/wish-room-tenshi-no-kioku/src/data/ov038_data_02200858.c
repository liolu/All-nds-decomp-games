/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fd9f4[];
extern u8 data_ov038_02200804[];
extern u8 data_ov038_02200824[];
extern u8 data_ov038_02200830[];
extern u8 data_ov038_02200954[];
extern u8 func_ov038_022003ac[];
extern u8 func_ov038_022003b4[];
extern u8 func_ov038_022003bc[];
extern u8 func_ov038_022003d0[];

u32 data_ov038_02200858[6]  = {(u32) &func_ov038_022003d0, (u32) &func_ov038_022003bc, 0x00000000, 0x00000000,
                               (u32) &func_ov038_022003b4, (u32) &func_ov038_022003ac};
u32 data_ov038_02200870[10] = {(u32) &data_020fd9f4,
                               (u32) &data_ov038_02200954,
                               0x00000000,
                               0x00000003,
                               (u32) &data_ov038_02200830,
                               0x00000002,
                               (u32) &data_ov038_02200824,
                               0x00000C00,
                               (u32) &data_ov038_02200804,
                               0x0002A800};
