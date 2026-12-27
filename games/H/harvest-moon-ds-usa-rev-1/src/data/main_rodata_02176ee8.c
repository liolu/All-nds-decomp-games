/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02176e54[];
extern u8 data_02176e70[];
extern u8 data_02176e94[];
extern u8 data_02176f54[];

const u32 data_02176ee8[12] = {0x011801A8, 0xFFFF0004, 0x00E001A8, 0xFFFF0004, 0x00E00190, 0xFFFF0004,
                               0x00D00190, 0xFFFF0004, 0x00D00100, 0xFFFF0004, 0x00C00100, 0xFFFF0004};
const u32 data_02176f18[15] = {(u32) &data_02176f54, 0xFFFF0000, 0x00000006, (u32) &data_02176e70, 0xFFFF0100, 0x00000003,
                               (u32) &data_02176e94, 0xFFFFFF07, 0x00000003, (u32) &data_02176e54, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
