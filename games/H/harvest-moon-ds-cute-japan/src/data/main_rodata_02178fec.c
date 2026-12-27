/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02178f88[];
extern u8 data_02178fa0[];
extern u8 data_02178fa8[];
extern u8 data_02178fb8[];
extern u8 data_02178fc8[];
extern u8 data_02178fd4[];
extern u8 data_02178fe0[];

const u32 data_02178fec[3]  = {0x00000006, 0x00000025, (u32) &data_02178f88};
const u32 data_02178ff8[4]  = {0x026001D0, 0xFFFF0004, 0x01C801D0, 0xFFFF0004};
const u32 data_02179008[9]  = {0x00000006,           0xFFFFFFFF, (u32) &data_02178fb8, 0x003B0017,          0x00000004,
                               (u32) &data_02178fa8, 0xFFFFFFFF, 0x00000004,           (u32) &data_02178fa0};
const u32 data_0217902c[18] = {(u32) &data_02178fec, 0xFFFFFF00, 0x00000001, (u32) &data_02178fc8, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02179008, 0xFFFFFF03, 0x00000003, (u32) &data_02178fd4, 0xFF05FF00, 0x00000001,
                               (u32) &data_02178fe0, 0xFF05FF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
