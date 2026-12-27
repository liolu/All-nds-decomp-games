/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0214fc80[];
extern u8 data_0214fc88[];
extern u8 data_0214fc90[];
extern u8 data_0214fce8[];
extern u8 data_0214fda8[];

const u32 data_0214fd3c[6]  = {0x00880320, 0xFFFF0004, 0x00880358, 0xFFFF0004, 0x00800358, 0xFFFF0004};
const u32 data_0214fd54[9]  = {0x00000006,           0x00000024, (u32) &data_0214fc80, 0x0000000F,          0x00000025,
                               (u32) &data_0214fc90, 0x00000016, 0x00000024,           (u32) &data_0214fc88};
const u32 data_0214fd78[12] = {(u32) &data_0214fd54, 0xFFFF0000, 0x00000003, (u32) &data_0214fda8, 0xFFFF0100, 0x00000006,
                               (u32) &data_0214fce8, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
