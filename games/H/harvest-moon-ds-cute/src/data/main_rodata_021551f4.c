/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02154e00[];
extern u8 data_02154e10[];
extern u8 data_02154e20[];
extern u8 data_02154e30[];
extern u8 data_02154e40[];
extern u8 data_02154e50[];
extern u8 data_02154e60[];
extern u8 data_02154e70[];
extern u8 data_02154e80[];

const u32 data_021551f4[24] = {0x00F00550, 0xFFFF0004, 0x01000550, 0xFFFF0004, 0x01000528, 0xFFFF0004, 0x00F00528, 0xFFFF0004,
                               0x00F0051C, 0xFFFF0004, 0x00D0051C, 0xFFFF0004, 0x00D004E8, 0xFFFF0004, 0x014004E8, 0xFFFF0004,
                               0x014004A0, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x01E00348, 0xFFFF0004, 0x01D80348, 0xFFFF0004};
const u32 data_02155254[27] = {0x00000006, 0x00000030, (u32) &data_02154e80, 0x00000011, 0x00000001, (u32) &data_02154e70,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02154e60, 0xFFFFFFFF, 0x00000003, (u32) &data_02154e50,
                               0xFFFFFFFF, 0x00000026, (u32) &data_02154e40, 0x00000016, 0x00000003, (u32) &data_02154e30,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02154e20, 0xFFFFFFFF, 0x00000001, (u32) &data_02154e10,
                               0xFFFFFFFF, 0x00000030, (u32) &data_02154e00};
