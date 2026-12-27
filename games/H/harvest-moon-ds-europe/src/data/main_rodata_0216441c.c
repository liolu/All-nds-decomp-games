/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163fd0[];
extern u8 data_02164038[];
extern u8 data_021640c8[];
extern u8 data_02280194[];
extern u8 data_02280268[];

const u32 data_0216441c[8] = {0x02900268,           0xFFFF0004, (u32) &data_02280268, 0xFFFF0004,
                              (u32) &data_02280194, 0xFFFF0004, 0x02100194,           0xFFFF0004};
const u32 data_0216443c[9] = {0x00000006,           0x0000000F, (u32) &data_02164038, 0x0000000B,          0x0000000A,
                              (u32) &data_02163fd0, 0x00000012, 0x0000000F,           (u32) &data_021640c8};
