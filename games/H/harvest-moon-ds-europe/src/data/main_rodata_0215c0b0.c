/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0215bff4[];
extern u8 data_0215bffc[];
extern u8 data_0215c004[];
extern u8 data_0215c05c[];
extern u8 data_0215c11c[];

const u32 data_0215c0b0[6]  = {0x00880320, 0xFFFF0004, 0x00880358, 0xFFFF0004, 0x00800358, 0xFFFF0004};
const u32 data_0215c0c8[9]  = {0x00000006,           0x00000024, (u32) &data_0215bff4, 0x0000000F,          0x00000025,
                               (u32) &data_0215c004, 0x00000016, 0x00000024,           (u32) &data_0215bffc};
const u32 data_0215c0ec[12] = {(u32) &data_0215c0c8, 0xFFFF0000, 0x00000003, (u32) &data_0215c11c, 0xFFFF0100, 0x00000006,
                               (u32) &data_0215c05c, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
