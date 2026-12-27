/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02165da8[];
extern u8 data_02165db0[];
extern u8 data_02165db8[];
extern u8 data_02165e10[];
extern u8 data_02165ed0[];

const u32 data_02165e64[6]  = {0x00880320, 0xFFFF0004, 0x00880358, 0xFFFF0004, 0x00800358, 0xFFFF0004};
const u32 data_02165e7c[9]  = {0x00000006,           0x00000024, (u32) &data_02165da8, 0x0000000F,          0x00000025,
                               (u32) &data_02165db8, 0x00000016, 0x00000024,           (u32) &data_02165db0};
const u32 data_02165ea0[12] = {(u32) &data_02165e7c, 0xFFFF0000, 0x00000003, (u32) &data_02165ed0, 0xFFFF0100, 0x00000006,
                               (u32) &data_02165e10, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
