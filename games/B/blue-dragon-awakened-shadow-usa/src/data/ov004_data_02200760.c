/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_ov004_021f83b4[];
extern u8 func_ov004_021f83bc[];
extern u8 func_ov004_021f83d0[];
extern u8 func_ov004_021f83d8[];
extern u8 func_ov004_021f83e0[];
extern u8 func_ov004_021f83e8[];
extern u8 func_ov004_021f83ec[];
extern u8 func_ov004_021f8400[];

u32 data_ov004_02200760[1]  = {0x03070703};
u32 data_ov004_02200764[3]  = {0x003C0002, 0x00000000, 0x00000003};
u32 data_ov004_02200770[5]  = {0x00040046, 0x04010200, (u32) &data_ov004_02200760, 0x00000000, 0x00000000};
u32 data_ov004_02200784[12] = {(u32) &func_ov004_021f83e8,
                               (u32) &func_ov004_021f83ec,
                               (u32) &func_ov004_021f8400,
                               (u32) &func_ov004_021f83e0,
                               (u32) &func_ov004_021f83b4,
                               (u32) &func_ov004_021f83d8,
                               (u32) &func_ov004_021f83d0,
                               (u32) &func_ov004_021f83bc,
                               0x0100020B,
                               0xFFFFFFFF,
                               0x00000000,
                               0x00000000};
