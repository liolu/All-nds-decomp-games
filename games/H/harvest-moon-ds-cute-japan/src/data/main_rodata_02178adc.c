/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02178a80[];
extern u8 data_02178c5c[];
extern u8 data_02178d9c[];

const u32 data_02178adc[8]  = {0x00000100, 0xFFFF0004, 0x00900100, 0xFFFF0004, 0x00900070, 0xFFFF0004, 0x00880070, 0xFFFF0004};
const u32 data_02178afc[12] = {(u32) &data_02178c5c, 0xFFFFFF00, 0x00000008, (u32) &data_02178d9c, 0xFFFFFF01, 0x0000000B,
                               (u32) &data_02178a80, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02178b2c[18] = {0x00C001E8, 0xFFFF0004, 0x012001E8, 0xFFFF0004, 0x012002D0, 0xFFFF0004,
                               0x010802D0, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x01180388, 0xFFFF0004,
                               0x01180578, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01280608, 0xFFFF0004};
