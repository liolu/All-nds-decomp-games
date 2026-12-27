/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_02057704[];
extern u8 func_0207662c[];
extern u8 func_02076634[];
extern u8 func_02091344[];
extern u8 func_020913a8[];
extern u8 func_02091440[];
extern u8 func_02091490[];
extern u8 func_020914c0[];
extern u8 func_020914fc[];
extern u8 func_0209152c[];
extern u8 func_02091584[];
extern u8 func_020915b4[];
extern u8 func_0209160c[];
extern u8 func_02091644[];
extern u8 func_02091684[];
extern u8 func_020916bc[];
extern u8 func_02091704[];
extern u8 func_02091734[];
extern u8 func_02091774[];
extern u8 func_020917ac[];
extern u8 func_020917e8[];
extern u8 func_02091d40[];
extern u8 func_02091da8[];
extern u8 func_02091e18[];
extern u8 func_02091e48[];
extern u8 func_02091e8c[];
extern u8 func_02091fd8[];
extern u8 func_02092254[];
extern u8 func_0209227c[];
extern u8 func_020922a4[];
extern u8 func_020922d8[];
extern u8 func_02092310[];
extern u8 func_02092348[];
extern u8 func_02092388[];
extern u8 func_020923c0[];
extern u8 func_02092400[];
extern u8 func_02092438[];
extern u8 func_02092478[];
extern u8 func_020924b0[];
extern u8 func_020924f0[];
extern u8 func_02092528[];
extern u8 func_02092568[];
extern u8 func_02092598[];
extern u8 func_020925ec[];
extern u8 func_0209261c[];
extern u8 func_02092670[];
extern u8 func_020926a0[];
extern u8 func_020926f0[];
extern u8 func_02092720[];
extern u8 func_02092764[];
extern u8 func_02092794[];
extern u8 func_020927d4[];
extern u8 func_02092864[];
extern u8 func_0209289c[];
extern u8 func_020928dc[];
extern u8 func_02092914[];
extern u8 func_02092b58[];
extern u8 func_02092b6c[];
extern u8 func_02092b70[];
extern u8 func_02092b84[];
extern u8 func_02092b88[];
extern u8 func_02092b9c[];
extern u8 func_02092ba0[];
extern u8 func_02092bb4[];
extern u8 func_02092cbc[];
extern u8 func_02092cc4[];
extern u8 func_02092ccc[];
extern u8 func_02092cd4[];
extern u8 func_02092cdc[];
extern u8 func_02092ce4[];
extern u8 func_02092cec[];
extern u8 func_02092cf0[];
extern u8 func_02092cf8[];
extern u8 func_02092d00[];
extern u8 func_02092d04[];
extern u8 func_02092d08[];
extern u8 func_02092d10[];
extern u8 func_02092d14[];
extern u8 func_02092d34[];
extern u8 func_02092d3c[];
extern u8 func_02092d40[];
extern u8 func_02092d48[];
extern u8 func_02092d50[];
extern u8 func_02092d54[];
extern u8 func_02092d5c[];
extern u8 func_02092d60[];
extern u8 func_02092d68[];
extern u8 func_02092d6c[];
extern u8 func_02092d74[];
extern u8 func_02092d78[];
extern u8 func_02092d80[];
extern u8 func_02092d84[];

u32 data_02175544[69]  = {(u32) &func_02092b6c, (u32) &func_02092b58, (u32) &func_02092d34,
                          (u32) &func_020913a8, (u32) &func_02091490, (u32) &func_0209160c,
                          (u32) &func_02091644, (u32) &func_02091684, (u32) &func_020916bc,
                          (u32) &func_02091584, (u32) &func_020915b4, (u32) &func_02092cbc,
                          (u32) &func_02092cc4, (u32) &func_02091774, (u32) &func_020917ac,
                          (u32) &func_02092ccc, (u32) &func_02092310, (u32) &func_020922a4,
                          (u32) &func_02092d48, (u32) &func_02091d40, (u32) &func_02091da8,
                          (u32) &func_02091fd8, (u32) &func_02091e18, (u32) &func_02092cd4,
                          (u32) &func_02092cdc, (u32) &func_02092ce4, (u32) &func_02092cec,
                          (u32) &func_02091e48, (u32) &func_020914c0, (u32) &func_020922d8,
                          (u32) &func_02092348, (u32) &func_02092d50, (u32) &func_02092254,
                          (u32) &func_0209227c, (u32) &func_02092388, (u32) &func_020923c0,
                          (u32) &func_02092d54, (u32) &func_02092d5c, (u32) &func_02092478,
                          (u32) &func_020924b0, (u32) &func_020924f0, (u32) &func_02092528,
                          (u32) &func_020914fc, (u32) &func_0209152c, (u32) &func_02091440,
                          (u32) &func_02092568, (u32) &func_02092598, (u32) &func_020925ec,
                          (u32) &func_0209261c, (u32) &func_02092670, (u32) &func_020926a0,
                          (u32) &func_020926f0, (u32) &func_02092720, (u32) &func_020917e8,
                          (u32) &func_02092cf0, (u32) &func_02092cf8, (u32) &func_02092d00,
                          (u32) &func_02092d04, (u32) &func_02092d08, (u32) &func_02092d10,
                          (u32) &func_02092764, (u32) &func_02092794, (u32) &func_020927d4,
                          (u32) &func_02092864, (u32) &func_0209289c, (u32) &func_020928dc,
                          (u32) &func_02092914, 0x00000000,           0x00000000};
u32 data_02175658[207] = {(u32) &func_02092b84, (u32) &func_02092b70, (u32) &func_02092d34,
                          (u32) &func_02091344, (u32) &func_02091490, (u32) &func_0209160c,
                          (u32) &func_02091644, (u32) &func_02091684, (u32) &func_020916bc,
                          (u32) &func_02091584, (u32) &func_020915b4, (u32) &func_02092cbc,
                          (u32) &func_02092cc4, (u32) &func_02057704, (u32) &func_0207662c,
                          (u32) &func_02092ccc, (u32) &func_02092310, (u32) &func_020922a4,
                          (u32) &func_02091704, (u32) &func_02091d40, (u32) &func_02091da8,
                          (u32) &func_02091e8c, (u32) &func_02091e18, (u32) &func_02092cd4,
                          (u32) &func_02092cdc, (u32) &func_02092ce4, (u32) &func_02092cec,
                          (u32) &func_02091e48, (u32) &func_020914c0, (u32) &func_020922d8,
                          (u32) &func_02092348, (u32) &func_02091734, (u32) &func_02092254,
                          (u32) &func_0209227c, (u32) &func_02092388, (u32) &func_020923c0,
                          (u32) &func_02092400, (u32) &func_02092438, (u32) &func_02092478,
                          (u32) &func_020924b0, (u32) &func_020924f0, (u32) &func_02092528,
                          (u32) &func_020914fc, (u32) &func_0209152c, (u32) &func_02091440,
                          (u32) &func_02092568, (u32) &func_02092598, (u32) &func_020925ec,
                          (u32) &func_0209261c, (u32) &func_02092670, (u32) &func_020926a0,
                          (u32) &func_020926f0, (u32) &func_02092720, (u32) &func_02092d84,
                          (u32) &func_02092cf0, (u32) &func_02092cf8, (u32) &func_02092d00,
                          (u32) &func_02092d04, (u32) &func_02092d08, (u32) &func_02092d10,
                          (u32) &func_02092764, (u32) &func_02092794, (u32) &func_020927d4,
                          (u32) &func_02092864, (u32) &func_0209289c, (u32) &func_020928dc,
                          (u32) &func_02092914, 0x00000000,           0x00000000,
                          (u32) &func_02092b9c, (u32) &func_02092b88, (u32) &func_02092d34,
                          0x00000000,           (u32) &func_02091490, (u32) &func_0209160c,
                          (u32) &func_02091644, (u32) &func_02091684, (u32) &func_020916bc,
                          (u32) &func_02091584, (u32) &func_020915b4, (u32) &func_02092cbc,
                          (u32) &func_02092cc4, (u32) &func_02057704, (u32) &func_0207662c,
                          (u32) &func_02092ccc, (u32) &func_02092310, (u32) &func_020922a4,
                          (u32) &func_02092d48, (u32) &func_02091d40, (u32) &func_02091da8,
                          (u32) &func_02092d14, (u32) &func_02091e18, (u32) &func_02092cd4,
                          (u32) &func_02092cdc, (u32) &func_02092ce4, (u32) &func_02092cec,
                          (u32) &func_02091e48, (u32) &func_020914c0, (u32) &func_020922d8,
                          (u32) &func_02092348, (u32) &func_02092d50, (u32) &func_02092254,
                          (u32) &func_0209227c, (u32) &func_02092388, (u32) &func_020923c0,
                          (u32) &func_02092d54, (u32) &func_02092d5c, (u32) &func_02092478,
                          (u32) &func_020924b0, (u32) &func_020924f0, (u32) &func_02092528,
                          (u32) &func_020914fc, (u32) &func_0209152c, (u32) &func_02091440,
                          (u32) &func_02092568, (u32) &func_02092598, (u32) &func_020925ec,
                          (u32) &func_0209261c, (u32) &func_02092670, (u32) &func_020926a0,
                          (u32) &func_020926f0, (u32) &func_02092720, (u32) &func_02092d84,
                          (u32) &func_02092cf0, (u32) &func_02092cf8, (u32) &func_02092d00,
                          (u32) &func_02092d04, (u32) &func_02092d08, (u32) &func_02092d10,
                          (u32) &func_02092764, (u32) &func_02092794, (u32) &func_020927d4,
                          (u32) &func_02092864, (u32) &func_0209289c, (u32) &func_020928dc,
                          (u32) &func_02092914, 0x00000000,           0x00000000,
                          (u32) &func_02092bb4, (u32) &func_02092ba0, (u32) &func_02092d34,
                          0x00000000,           (u32) &func_02091490, (u32) &func_02076634,
                          (u32) &func_02092d3c, (u32) &func_02091684, (u32) &func_020916bc,
                          (u32) &func_02091584, (u32) &func_020915b4, (u32) &func_02092d40,
                          (u32) &func_02092cc4, (u32) &func_02057704, (u32) &func_0207662c,
                          (u32) &func_02092ccc, (u32) &func_02092310, (u32) &func_020922a4,
                          (u32) &func_02092d48, (u32) &func_02091d40, (u32) &func_02091da8,
                          (u32) &func_02092d14, (u32) &func_02091e18, (u32) &func_02092cd4,
                          (u32) &func_02092cdc, (u32) &func_02092ce4, (u32) &func_02092cec,
                          (u32) &func_02091e48, (u32) &func_020914c0, (u32) &func_020922d8,
                          (u32) &func_02092348, (u32) &func_02092d50, (u32) &func_02092254,
                          (u32) &func_0209227c, (u32) &func_02092388, (u32) &func_020923c0,
                          (u32) &func_02092d54, (u32) &func_02092d5c, (u32) &func_02092d60,
                          (u32) &func_02092d68, (u32) &func_02092d6c, (u32) &func_02092d74,
                          (u32) &func_020914fc, (u32) &func_0209152c, (u32) &func_02091440,
                          (u32) &func_02092568, (u32) &func_02092598, (u32) &func_020925ec,
                          (u32) &func_0209261c, (u32) &func_02092d78, (u32) &func_02092d80,
                          (u32) &func_020926f0, (u32) &func_02092720, (u32) &func_02092d84,
                          (u32) &func_02092cf0, (u32) &func_02092cf8, (u32) &func_02092d00,
                          (u32) &func_02092d04, (u32) &func_02092d08, (u32) &func_02092d10,
                          (u32) &func_02092764, (u32) &func_02092794, (u32) &func_020927d4,
                          (u32) &func_02092864, (u32) &func_0209289c, (u32) &func_020928dc,
                          (u32) &func_02092914, 0x00000000,           0x00000000};
