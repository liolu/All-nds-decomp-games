/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02177c00[];
extern u8 data_02177c10[];
extern u8 data_02177c20[];
extern u8 data_02177c28[];
extern u8 data_02177c30[];
extern u8 data_02177c38[];
extern u8 data_02177c50[];
extern u8 data_02177c58[];
extern u8 data_02177c68[];

const u32 data_02177ce8[10] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01080260, 0xFFFF0004, 0x00D80260, 0xFFFF0004};
const u32 data_02177d10[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_02177d48[22] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0, 0xFFFF0004,
                               0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
const u32 data_02177da0[27] = {0x00000006, 0x00000021, (u32) &data_02177c20, 0x00000009, 0x00000002, (u32) &data_02177c00,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02177c10, 0xFFFFFFFF, 0x00000028, (u32) &data_02177c68,
                               0x00050011, 0x00000008, (u32) &data_02177c58, 0xFFFFFFFF, 0x00000002, (u32) &data_02177c30,
                               0xFFFFFFFF, 0x00000016, (u32) &data_02177c38, 0x000A0016, 0x00000002, (u32) &data_02177c28,
                               0xFFFFFFFF, 0x00000021, (u32) &data_02177c50};
