/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02167128[];
extern u8 data_02167138[];
extern u8 data_02167170[];
extern u8 data_02167178[];
extern u8 data_021671a0[];
extern u8 data_021671b8[];

const u32 data_021673e8[16] = {0x00A00170, 0xFFFF0004, 0x00A001B8, 0xFFFF0004, 0x006801B8, 0xFFFF0004, 0x00680228, 0xFFFF0004,
                               0x01080228, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02167428[18] = {0x00000006, 0x00000030, (u32) &data_021671a0, 0x0000000A, 0x00000001, (u32) &data_021671b8,
                               0xFFFFFFFF, 0x00000001, (u32) &data_02167170, 0x00000011, 0x00000001, (u32) &data_02167138,
                               0xFFFFFFFF, 0x00000030, (u32) &data_02167128, 0x00000015, 0x00000030, (u32) &data_02167178};
