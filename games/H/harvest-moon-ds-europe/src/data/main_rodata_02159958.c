/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02159910[];
extern u8 data_0215991c[];
extern u8 data_02159ad8[];

const u32 data_02159958[4]  = {0x006800D8, 0x000A0002, 0x00680108, 0x000A0000};
const u32 data_02159968[12] = {(u32) &data_02159910, 0xFFFFFF00, 0x00000001, (u32) &data_02159ad8, 0xFFFFFF03, 0x0000000B,
                               (u32) &data_0215991c, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02159998[14] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01180360, 0xFFFF0004, 0x02600360, 0xFFFF0004};
