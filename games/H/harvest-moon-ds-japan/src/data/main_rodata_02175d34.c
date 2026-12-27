/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02175c70[];
extern u8 data_02175d8c[];
extern u8 data_02175f68[];

const u32 data_02175d34[10] = {0x00D801F0, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02175d5c[12] = {(u32) &data_02175d8c, 0xFFFFFF00, 0x00000005, (u32) &data_02175f68, 0xFFFFFF02, 0x0000000D,
                               (u32) &data_02175c70, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
