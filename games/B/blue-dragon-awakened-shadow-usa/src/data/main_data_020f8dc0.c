/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020f8dbc[];
extern u8 data_020f8de4[];
extern u8 data_020f8dec[];
extern u8 data_020f8df8[];
extern u8 data_020f8e04[];

u32 data_020f8dc0[1] = {0x00FFFFFF};
u32 data_020f8dc4[2] = {0x00050004, 0xFFFFFFFF};
u32 data_020f8dcc[6] = {(u32) &data_020f8dc0, (u32) &data_020f8dec, (u32) &data_020f8de4,
                        (u32) &data_020f8df8, (u32) &data_020f8e04, (u32) &data_020f8dbc};
