/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021751d0[];
extern u8 data_021752bc[];
extern u8 data_021753ec[];
extern u8 data_021754bc[];

const u32 data_02175230[2]  = {(u32) &data_021754bc, 0x0000000E};
const u32 data_02175238[3]  = {0x00000006, 0x00000014, (u32) &data_021751d0};
const u32 data_02175244[12] = {(u32) &data_021753ec, 0xFFFFFF00, 0x00000008, (u32) &data_021752bc, 0xFFFFFF06, 0x00000006,
                               (u32) &data_02175238, 0xFFFFFF08, 0x00000001, 0x00000000,           0x00000000, 0x00000000};
const u32 data_02175274[18] = {0x01280608, 0xFFFF0004, 0x01280578, 0xFFFF0004, 0x01180578, 0xFFFF0004,
                               0x01180388, 0xFFFF0004, 0x01080388, 0xFFFF0004, 0x010802D0, 0xFFFF0004,
                               0x012002D0, 0xFFFF0004, 0x01200290, 0xFFFF0004, 0x00C00290, 0xFFFF0004};
