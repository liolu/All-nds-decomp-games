/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021600c4[];
extern u8 data_021600fc[];
extern u8 data_0216011c[];
extern u8 data_0216012c[];
extern u8 data_0216013c[];
extern u8 data_0216014c[];
extern u8 data_0216015c[];
extern u8 data_0216016c[];

const u32 data_02160464[22] = {0x01D803E8, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01F002F0, 0xFFFF0004, 0x01B002F0, 0xFFFF0004,
                               0x01B00324, 0xFFFF0004, 0x01080324, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
const u32 data_021604bc[24] = {0x00000006, 0x00000020, (u32) &data_0216016c, 0x00050008, 0x00000002, (u32) &data_0216015c,
                               0xFFFFFFFF, 0x00000008, (u32) &data_0216014c, 0xFFFFFFFF, 0x00000008, (u32) &data_0216013c,
                               0x00000010, 0x00000008, (u32) &data_0216012c, 0xFFFFFFFF, 0x00000002, (u32) &data_0216011c,
                               0xFFFFFFFF, 0x00000019, (u32) &data_021600c4, 0x00000015, 0x00000020, (u32) &data_021600fc};
