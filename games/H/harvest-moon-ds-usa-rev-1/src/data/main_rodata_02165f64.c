/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02165d14[];
extern u8 data_02165d5c[];
extern u8 data_02165fec[];
extern u8 data_0216612c[];
extern u8 data_021661a4[];

const u32 data_02165f64[16] = {0x00A00170, 0xFFFF0004, 0x00A001B8, 0xFFFF0004, 0x006801B8, 0xFFFF0004, 0x00680228, 0xFFFF0004,
                               0x01080228, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02165fa4[18] = {(u32) &data_0216612c, 0xFFFF0000, 0x0000000A, (u32) &data_02165d14, 0xFFFF0100, 0x00000002,
                               (u32) &data_021661a4, 0xFFFF0001, 0x0000000C, (u32) &data_02165fec, 0xFFFF0101, 0x00000008,
                               (u32) &data_02165d5c, 0xFFFFFF08, 0x00000002, 0x00000000,           0x00000000, 0x00000000};
