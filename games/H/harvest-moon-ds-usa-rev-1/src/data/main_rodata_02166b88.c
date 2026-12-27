/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02166acc[];
extern u8 data_02166ad4[];
extern u8 data_02166adc[];
extern u8 data_02166b34[];
extern u8 data_02166bf4[];

const u32 data_02166b88[6]  = {0x00880320, 0xFFFF0004, 0x00880358, 0xFFFF0004, 0x00800358, 0xFFFF0004};
const u32 data_02166ba0[9]  = {0x00000006,           0x00000024, (u32) &data_02166acc, 0x0000000F,          0x00000025,
                               (u32) &data_02166adc, 0x00000016, 0x00000024,           (u32) &data_02166ad4};
const u32 data_02166bc4[12] = {(u32) &data_02166ba0, 0xFFFF0000, 0x00000003, (u32) &data_02166bf4, 0xFFFF0100, 0x00000006,
                               (u32) &data_02166b34, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
