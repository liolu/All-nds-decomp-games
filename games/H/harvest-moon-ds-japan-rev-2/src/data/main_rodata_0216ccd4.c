/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0216cc2c[];
extern u8 data_0216cc5c[];
extern u8 data_0216cc7c[];
extern u8 data_0216ccbc[];
extern u8 data_0216cd3c[];

const u32 data_0216ccd4[2]  = {(u32) &data_0216cd3c, 0x00000006};
const u32 data_0216ccdc[3]  = {0x00000006, 0x00000014, (u32) &data_0216cc7c};
const u32 data_0216cce8[9]  = {0x00000006,           0x00000014, (u32) &data_0216ccbc, 0x00000009,          0x00000013,
                               (u32) &data_0216cc5c, 0x00000015, 0x00000014,           (u32) &data_0216cc2c};
const u32 data_0216cd0c[12] = {0x00C00290, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x012001E8, 0xFFFF0004,
                               0x010001E8, 0xFFFF0004, 0x01000100, 0xFFFF0004, 0x00000100, 0xFFFF0004};
