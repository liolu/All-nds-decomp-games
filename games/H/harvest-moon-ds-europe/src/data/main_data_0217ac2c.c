/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020069a8[];
extern u8 func_020069bc[];
extern u8 func_02006a38[];
extern u8 func_02006a4c[];
extern u8 func_02006b48[];
extern u8 func_02006b78[];
extern u8 func_02006df0[];
extern u8 func_02006e84[];
extern u8 func_02006e88[];
extern u8 func_02006e8c[];
extern u8 func_02006ea0[];
extern u8 func_02006eb4[];
extern u8 func_02006ef8[];
extern u8 func_0200dbb4[];
extern u8 func_0200e7ac[];
extern u8 func_0200e914[];
extern u8 func_02010c14[];
extern u8 func_02010c5c[];
extern u8 func_02017664[];
extern u8 func_02017678[];
extern u8 func_0201793c[];
extern u8 func_02017948[];
extern u8 func_02017950[];
extern u8 func_02017960[];
extern u8 func_02017970[];
extern u8 func_02017978[];
extern u8 func_02017d34[];
extern u8 func_02017d7c[];
extern u8 func_0201f6e8[];
extern u8 func_0201f708[];
extern u8 func_02020200[];
extern u8 func_02020288[];
extern u8 func_02020290[];
extern u8 func_0202029c[];
extern u8 func_020202a4[];
extern u8 func_020202ac[];
extern u8 func_020202b4[];
extern u8 func_020202bc[];
extern u8 func_02020730[];
extern u8 func_02020748[];
extern u8 func_02020760[];
extern u8 func_02020778[];
extern u8 func_0202078c[];
extern u8 func_020207c8[];
extern u8 func_020207cc[];
extern u8 func_02020800[];
extern u8 func_02020810[];
extern u8 func_02023d6c[];
extern u8 func_02023d8c[];
extern u8 func_020242e0[];
extern u8 func_020244bc[];
extern u8 func_020244c4[];
extern u8 func_020244d0[];
extern u8 func_020244d8[];
extern u8 func_020244e0[];
extern u8 func_020244e8[];
extern u8 func_020244f0[];
extern u8 func_02024730[];
extern u8 func_02024748[];
extern u8 func_02024760[];
extern u8 func_02024778[];
extern u8 func_0202478c[];
extern u8 func_02025164[];
extern u8 func_02025168[];
extern u8 func_0202531c[];
extern u8 func_0202532c[];
extern u8 func_0202db20[];
extern u8 func_0202e1d0[];
extern u8 func_0202e1e4[];
extern u8 func_0202e1ec[];
extern u8 func_0202e1f8[];
extern u8 func_0202e204[];
extern u8 func_0202e20c[];
extern u8 func_0202e214[];
extern u8 func_0202e21c[];
extern u8 func_0202e224[];
extern u8 func_0202fe30[];
extern u8 func_02030a7c[];
extern u8 func_02030a90[];
extern u8 func_02030a98[];
extern u8 func_02030aa4[];
extern u8 func_02030ab0[];
extern u8 func_02030ab8[];
extern u8 func_02030ac0[];
extern u8 func_02030ac8[];
extern u8 func_02030ad0[];
extern u8 func_02030ad8[];

u32 data_0217ac2c[17] = {0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         (u32) &func_02010c14,
                         (u32) &func_02017d34,
                         (u32) &func_02017978,
                         (u32) &func_02017970,
                         (u32) &func_02017960,
                         (u32) &func_02017950,
                         (u32) &func_02017948,
                         (u32) &func_02017d7c,
                         (u32) &func_0201793c,
                         (u32) &func_02010c5c,
                         0x00000000,
                         0x00000000};
u32 data_0217ac70[78] = {(u32) &func_0202fe30, (u32) &func_02030a7c, (u32) &func_02030ad0,
                         (u32) &func_02030ac8, (u32) &func_02030ac0, (u32) &func_02030ab8,
                         (u32) &func_02030ab0, (u32) &func_02030aa4, (u32) &func_02030a98,
                         (u32) &func_02030a90, 0x00000000,           0x00000000,
                         (u32) &func_0202db20, (u32) &func_0202e1d0, (u32) &func_0202e224,
                         (u32) &func_0202e21c, (u32) &func_0202e214, (u32) &func_0202e20c,
                         (u32) &func_0202e204, (u32) &func_0202e1f8, (u32) &func_0202e1ec,
                         (u32) &func_0202e1e4, 0x00000000,           0x00000000,
                         (u32) &func_02017678, (u32) &func_02017664, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         (u32) &func_0201f6e8, (u32) &func_02020200, (u32) &func_0202078c,
                         (u32) &func_02020778, (u32) &func_02020760, (u32) &func_02020748,
                         (u32) &func_02020730, 0x00000000,           0x00000000,
                         (u32) &func_02020800, (u32) &func_02020810, (u32) &func_020202bc,
                         (u32) &func_020202b4, (u32) &func_020202ac, (u32) &func_020202a4,
                         (u32) &func_0202029c, (u32) &func_0201f708, (u32) &func_02020290,
                         (u32) &func_02020288, 0x00000000,           0x00000000,
                         (u32) &func_02023d6c, (u32) &func_020242e0, (u32) &func_0202478c,
                         (u32) &func_02024778, (u32) &func_02024760, (u32) &func_02024748,
                         (u32) &func_02024730, 0x00000000,           0x00000000,
                         (u32) &func_0202531c, (u32) &func_0202532c, (u32) &func_020244f0,
                         (u32) &func_020244e8, (u32) &func_020244e0, (u32) &func_020244d8,
                         (u32) &func_020244d0, (u32) &func_02023d8c, (u32) &func_020244c4,
                         (u32) &func_020244bc, 0x00000000,           0x00000000};
u32 data_0217ada8[81] = {(u32) &func_0200dbb4, (u32) &func_02030ad8, 0x00000000,
                         0x00000000,           (u32) &func_020069bc, (u32) &func_020069a8,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &func_02006a4c, (u32) &func_02006e8c,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &func_0200e7ac, (u32) &func_0200e914,
                         (u32) &func_02006b78, 0x00000000,           0x00000000,
                         (u32) &func_02006a38, (u32) &func_02006b48, (u32) &func_02006b78,
                         0x00000000,           0x00000000,           (u32) &func_020207c8,
                         (u32) &func_020207cc, (u32) &func_020202bc, (u32) &func_020202b4,
                         (u32) &func_020202ac, (u32) &func_020202a4, (u32) &func_0202029c,
                         (u32) &func_0201f708, (u32) &func_02020290, (u32) &func_02020288,
                         0x00000000,           0x00000000,           (u32) &func_02025164,
                         (u32) &func_02025168, (u32) &func_020244f0, (u32) &func_020244e8,
                         (u32) &func_020244e0, (u32) &func_020244d8, (u32) &func_020244d0,
                         (u32) &func_02023d8c, (u32) &func_020244c4, (u32) &func_020244bc,
                         0x00000000,           0x00000000,           (u32) &func_02006e88,
                         (u32) &func_02006eb4, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &func_02006e84,
                         (u32) &func_02006ea0, 0x00000000,           0x00000000,
                         0x00000001,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &func_02006df0,
                         (u32) &func_02006ef8, (u32) &func_02006b78, 0xFFFF0000,
                         0x00000002,           0x00000000,           0x00000004};
