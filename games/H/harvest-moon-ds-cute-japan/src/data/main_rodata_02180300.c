/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02280268[];
extern u8 data_022802a8[];

const u32 data_02180300[8]  = {0x02900268,           0xFFFF0004, (u32) &data_02280268, 0xFFFF0004,
                               (u32) &data_022802a8, 0xFFFF0004, 0x021002A8,           0xFFFF0004};
const u32 data_02180320[10] = {0x00000468, 0xFFFF0004, 0x01180468, 0xFFFF0004, 0x01180578,
                               0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
const u32 data_02180348[12] = {0x00000468, 0xFFFF0004, 0x01180460, 0xFFFF0004, 0x01180468, 0xFFFF0004,
                               0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
