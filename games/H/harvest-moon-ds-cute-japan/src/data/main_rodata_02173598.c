/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02173408[];
extern u8 data_02173428[];
extern u8 data_02173440[];
extern u8 data_02173450[];
extern u8 data_02173460[];

const u32 data_02173598[6]  = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x02600070, 0xFFFF0004};
const u32 data_021735b0[8]  = {0x02600070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x00D801F0, 0xFFFF0004};
const u32 data_021735d0[10] = {0x00D801F0, 0xFFFF0004, 0x010801F0, 0xFFFF0004, 0x01080070,
                               0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_021735f8[15] = {0x00000006, 0x0000002A, (u32) &data_02173460, 0x00000007, 0x00000006, (u32) &data_02173450,
                               0xFFFFFFFF, 0x00000006, (u32) &data_02173428, 0x0000000B, 0x00000006, (u32) &data_02173408,
                               0xFFFFFFFF, 0x0000002A, (u32) &data_02173440};
