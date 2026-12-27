/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02166234[];
extern u8 data_0216623c[];
extern u8 data_0216626c[];
extern u8 data_0216628c[];
extern u8 data_021662cc[];
extern u8 data_021662ec[];

const u32 data_021664fc[16] = {0x00A00170, 0xFFFF0004, 0x00A001B8, 0xFFFF0004, 0x006801B8, 0xFFFF0004, 0x00680228, 0xFFFF0004,
                               0x01080228, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_0216653c[18] = {0x00000006, 0x00000030, (u32) &data_0216626c, 0x0000000A, 0x00000001, (u32) &data_021662cc,
                               0xFFFFFFFF, 0x00000001, (u32) &data_021662ec, 0x00000011, 0x00000001, (u32) &data_02166234,
                               0xFFFFFFFF, 0x00000030, (u32) &data_0216623c, 0x00000015, 0x00000030, (u32) &data_0216628c};
