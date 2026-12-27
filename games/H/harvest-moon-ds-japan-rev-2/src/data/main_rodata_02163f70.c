/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_02163aa0[];
extern u8 data_02163ab0[];
extern u8 data_02163ab8[];
extern u8 data_02163b68[];
extern u8 data_02163b70[];
extern u8 data_02163b88[];
extern u8 data_02163ba0[];

const u32 data_02163f70[18] = {0x00000338, 0xFFFF0004, 0x00980338, 0xFFFF0004, 0x00980340, 0xFFFF0004,
                               0x01180340, 0xFFFF0004, 0x01180260, 0xFFFF0004, 0x01080260, 0xFFFF0004,
                               0x01080070, 0xFFFF0004, 0x01280070, 0xFFFF0004, 0x0128FFF0, 0xFFFF0004};
const u32 data_02163fb8[21] = {0x00000006, 0x0000002C, (u32) &data_02163ba0, 0x00000007, 0x00000007, (u32) &data_02163ab0,
                               0xFFFFFFFF, 0x00000007, (u32) &data_02163b70, 0x00000008, 0x00000007, (u32) &data_02163b68,
                               0xFFFFFFFF, 0x00000039, (u32) &data_02163b88, 0x00000012, 0x00000007, (u32) &data_02163aa0,
                               0xFFFFFFFF, 0x0000002C, (u32) &data_02163ab8};
