/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021679b8[];
extern u8 data_021679c0[];
extern u8 data_021679c8[];
extern u8 data_02167a20[];
extern u8 data_02167ae0[];

const u32 data_02167a74[6]  = {0x00880320, 0xFFFF0004, 0x00880358, 0xFFFF0004, 0x00800358, 0xFFFF0004};
const u32 data_02167a8c[9]  = {0x00000006,           0x00000024, (u32) &data_021679b8, 0x0000000F,          0x00000025,
                               (u32) &data_021679c8, 0x00000016, 0x00000024,           (u32) &data_021679c0};
const u32 data_02167ab0[12] = {(u32) &data_02167a8c, 0xFFFF0000, 0x00000003, (u32) &data_02167ae0, 0xFFFF0100, 0x00000006,
                               (u32) &data_02167a20, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
