/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163a0c[];
extern u8 data_02163a24[];
extern u8 data_02163a2c[];
extern u8 data_02163a3c[];
extern u8 data_02163a4c[];
extern u8 data_02163a6c[];
extern u8 data_02163a84[];

const u32 data_02163e0c[20] = {0x01B80290, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0,
                               0xFFFF0004, 0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01080388, 0xFFFF0004,
                               0x01180388, 0xFFFF0004, 0x01180468, 0xFFFF0004, 0x00000468, 0xFFFF0004};
const u32 data_02163e5c[21] = {0x00000006, 0x00000034, (u32) &data_02163a84, 0x00000011, 0x00000001, (u32) &data_02163a24,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02163a4c, 0xFFFFFFFF, 0x00000016, (u32) &data_02163a2c,
                               0x00000017, 0x00000002, (u32) &data_02163a0c, 0xFFFFFFFF, 0x00000001, (u32) &data_02163a6c,
                               0xFFFFFFFF, 0x00000034, (u32) &data_02163a3c};
const u32 data_02163eb0[28] = {0x02880410, 0xFFFF0004, 0x01E00410, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x009804A0,
                               0xFFFF0004, 0x009804C0, 0xFFFF0004, 0x008004C0, 0xFFFF0004, 0x008004E8, 0xFFFF0004,
                               0x007804E8, 0xFFFF0004, 0x00780518, 0xFFFF0004, 0x00680518, 0xFFFF0004, 0x00680530,
                               0xFFFF0004, 0x00300530, 0xFFFF0004, 0x00300514, 0xFFFF0004, 0x00000514, 0xFFFF0004};
