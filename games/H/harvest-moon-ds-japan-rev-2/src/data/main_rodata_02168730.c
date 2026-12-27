/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02168578[];
extern u8 data_02168590[];
extern u8 data_021685a8[];
extern u8 data_02168660[];
extern u8 data_02168670[];
extern u8 data_02168680[];
extern u8 data_02168690[];

const u32 data_02168730[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F00290, 0xFFFF0004, 0x01B80290, 0xFFFF0004};
const u32 data_02168768[21] = {0x00000006, 0x00000017, (u32) &data_021685a8, 0x00050008, 0x00000002, (u32) &data_02168590,
                               0xFFFFFFFF, 0x00000008, (u32) &data_02168578, 0xFFFFFFFF, 0xFFFFFFFF, (u32) &data_02168690,
                               0x00000015, 0x00000008, (u32) &data_02168680, 0xFFFFFFFF, 0x00000002, (u32) &data_02168670,
                               0xFFFFFFFF, 0x00000017, (u32) &data_02168660};
