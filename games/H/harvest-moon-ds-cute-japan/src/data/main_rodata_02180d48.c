/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02180940[];
extern u8 data_021809e0[];
extern u8 data_02180a00[];
extern u8 data_02180a10[];
extern u8 data_02180a20[];
extern u8 data_02180a30[];
extern u8 data_02180a40[];
extern u8 data_02180a50[];

const u32 data_02180d48[22] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0, 0xFFFF0004,
                               0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
const u32 data_02180da0[24] = {0x00000006, 0x00000020, (u32) &data_02180a50, 0x00050008, 0x00000002, (u32) &data_02180a40,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02180a30, 0xFFFFFFFF, 0x00000008, (u32) &data_02180a20,
                               0x00000010, 0x00000008, (u32) &data_02180a10, 0xFFFFFFFF, 0x00000002, (u32) &data_02180a00,
                               0xFFFFFFFF, 0x00000019, (u32) &data_02180940, 0x00000015, 0x00000020, (u32) &data_021809e0};
