/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216da70[];
extern u8 data_0216da80[];
extern u8 data_0216daa8[];
extern u8 data_0216dab8[];
extern u8 data_0216dac8[];
extern u8 data_0216dad4[];
extern u8 data_0216dae0[];

const u32 data_0216daec[3]  = {0x00000006, 0x00000001, (u32) &data_0216da80};
const u32 data_0216daf8[4]  = {0x026001D0, 0xFFFF0004, 0x01C801D0, 0xFFFF0004};
const u32 data_0216db08[9]  = {0x00000006,           0xFFFFFFFF, (u32) &data_0216dab8, 0x003B0017,          0x00000004,
                               (u32) &data_0216daa8, 0xFFFFFFFF, 0x00000004,           (u32) &data_0216da70};
const u32 data_0216db2c[18] = {(u32) &data_0216dae0, 0xFFFFFF00, 0x00000001, (u32) &data_0216dac8, 0xFFFFFF08, 0x00000001,
                               (u32) &data_0216db08, 0xFFFFFF03, 0x00000003, (u32) &data_0216dad4, 0xFF05FF00, 0x00000001,
                               (u32) &data_0216daec, 0xFF05FF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
