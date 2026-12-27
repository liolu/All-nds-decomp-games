/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02177074[];
extern u8 data_021770b0[];
extern u8 data_021770e0[];
extern u8 data_021771bc[];

const u32 data_02177148[14] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004, 0x01180460,
                               0xFFFF0004, 0x01F00460, 0xFFFF0004, 0x01F003E8, 0xFFFF0004, 0x01D803E8, 0xFFFF0004};
const u32 data_02177180[15] = {(u32) &data_021770b0, 0xFFFFFF00, 0x00000004, (u32) &data_021771bc, 0xFFFFFF03, 0x00000008,
                               (u32) &data_021770e0, 0x00FFFF06, 0x00000004, (u32) &data_02177074, 0xFFFFFF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
