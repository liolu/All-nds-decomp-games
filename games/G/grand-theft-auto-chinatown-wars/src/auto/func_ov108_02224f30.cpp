/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020abe24(...);
void func_020abdb8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020a17e8(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d1d8;
extern M2C_UNK data_ov108_0222d1fc;

void func_ov108_02224f30(s8 *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020a2e2c(1, 0);
        func_020a3818(sp24, &data_ov108_0222d1d8);
        func_020a6d30(arg0 + 0x48, sp24, 0, 0);
        func_020b40d4(arg0 + 0x48, 0x5A);
        func_020a3818(sp18, &data_ov108_0222d1fc);
        func_020abe24(&data_021ec67c, sp18, 1, 1);
        func_020abdb8(&data_021ec67c, 0);
        func_020a3818(spC, &data_ov108_0222d1d8);
        func_02001970(sp8, 0x64000);
        func_020a1694(arg0 + 0x54, spC, sp8);
        func_020a17e8(arg0 + 0x54, 1, 1, 0, 0, 0);
    }
}
}
