/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021609e0[];
extern u8 data_02160a50[];
extern u8 data_02160a60[];
extern u8 data_02160ac8[];
extern u8 data_02160ad0[];
extern u8 data_02160af8[];
extern u8 data_02160b08[];
extern u8 data_02160b50[];
extern u8 data_02160b70[];

const u32 data_02160e4c[24] = {0x00F00550, 0xFFFF0004, 0x01000550, 0xFFFF0004, 0x01000528, 0xFFFF0004, 0x00F00528, 0xFFFF0004,
                               0x00F0051C, 0xFFFF0004, 0x00D0051C, 0xFFFF0004, 0x00D004E8, 0xFFFF0004, 0x014004E8, 0xFFFF0004,
                               0x014004A0, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x01E00348, 0xFFFF0004, 0x01D80348, 0xFFFF0004};
const u32 data_02160eac[27] = {0x00000006, 0x00000026, (u32) &data_02160b08, 0x00000008, 0x00000003, (u32) &data_02160af8,
                               0xFFFFFFFF, 0x00000003, (u32) &data_02160a60, 0x00000011, 0x00000003, (u32) &data_02160ad0,
                               0xFFFFFFFF, 0x00000002, (u32) &data_02160ac8, 0xFFFFFFFF, 0x00000016, (u32) &data_02160a50,
                               0x00000016, 0x00000002, (u32) &data_021609e0, 0xFFFFFFFF, 0x00000003, (u32) &data_02160b70,
                               0xFFFFFFFF, 0x00000026, (u32) &data_02160b50};
