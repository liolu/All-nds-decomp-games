/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02160b80[];
extern u8 data_02160b8c[];
extern u8 data_02160eac[];
extern u8 data_02160f18[];
extern u8 data_02160f84[];
extern u8 data_02160ff0[];

const u32 data_02160d60[14] = {0x0128FFF0, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x01080070, 0xFFFF0004, 0x01080260,
                               0xFFFF0004, 0x01180260, 0xFFFF0004, 0x011802D8, 0xFFFF0004, 0x00C002D8, 0xFFFF0004};
const u32 data_02160d98[21] = {(u32) &data_02160ff0, 0xFFFFFF00, 0x00000009, (u32) &data_02160f18, 0xFFFFFF03, 0x00000009,
                               (u32) &data_02160b80, 0xFFFFFF08, 0x00000001, (u32) &data_02160eac, 0xFF08FF00, 0x00000009,
                               (u32) &data_02160f84, 0xFF08FF03, 0x00000009, (u32) &data_02160b8c, 0xFF08FF08, 0x00000001,
                               0x00000000,           0x00000000, 0x00000000};
const u32 data_02160dec[24] = {0x00F00550, 0xFFFF0004, 0x01000550, 0xFFFF0004, 0x01000528, 0xFFFF0004, 0x00F00528, 0xFFFF0004,
                               0x00F0051C, 0xFFFF0004, 0x00D0051C, 0xFFFF0004, 0x00D004E8, 0xFFFF0004, 0x014004E8, 0xFFFF0004,
                               0x014004A0, 0xFFFF0004, 0x01E004A0, 0xFFFF0004, 0x01E00348, 0xFFFF0004, 0x01D80348, 0xFFFF0004};
