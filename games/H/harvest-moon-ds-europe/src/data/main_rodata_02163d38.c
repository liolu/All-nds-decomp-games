/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163cbc[];
extern u8 data_02163ccc[];
extern u8 data_02163cf4[];
extern u8 data_02163d04[];
extern u8 data_02163d14[];
extern u8 data_02163d20[];
extern u8 data_02163d2c[];

const u32 data_02163d38[3]  = {0x00000006, 0x00000001, (u32) &data_02163ccc};
const u32 data_02163d44[4]  = {0x026001D0, 0xFFFF0004, 0x01C801D0, 0xFFFF0004};
const u32 data_02163d54[9]  = {0x00000006,           0xFFFFFFFF, (u32) &data_02163d04, 0x003B0017,          0x00000004,
                               (u32) &data_02163cf4, 0xFFFFFFFF, 0x00000004,           (u32) &data_02163cbc};
const u32 data_02163d78[18] = {(u32) &data_02163d2c, 0xFFFFFF00, 0x00000001, (u32) &data_02163d14, 0xFFFFFF08, 0x00000001,
                               (u32) &data_02163d54, 0xFFFFFF03, 0x00000003, (u32) &data_02163d20, 0xFF05FF00, 0x00000001,
                               (u32) &data_02163d38, 0xFF05FF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
