/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02177f60[];
extern u8 data_02177f9c[];
extern u8 data_02177fcc[];
extern u8 data_021780a8[];

const u32 data_02178034[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_0217806c[15] = {(u32) &data_02177f9c, 0xFFFFFF00, 0x00000004, (u32) &data_021780a8, 0xFFFFFF03, 0x00000008,
                               (u32) &data_02177fcc, 0x00FFFF06, 0x00000004, (u32) &data_02177f60, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
