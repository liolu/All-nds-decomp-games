/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a14b8(...);
void func_ov107_0222631c(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020a17e8(...);
void func_ov107_02228030(...);
void func_ov107_022282c4(...);
void func_020b01b8(...);
void func_020a3818(...);
void func_ov107_02228160(...);
s32 func_020a17c8(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov107_0222c050;

void func_ov107_02228210(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];

    func_020a14b8(sp24);
    if (M2C_FIELD(arg0, u8 *, 0x5AD) != 0) {
        func_ov107_0222631c(arg0 + 0x1BC);
        func_020a6cf8(sp38, &data_021ec67c);
        func_02001970(sp20, 0x3C000);
        func_020a1694(sp24, sp38, sp20);
        func_020a17e8(sp24, 1, 1, 0, 0, 0);
        func_ov107_02228030(sp18, arg0 + 0x16C);
        func_ov107_022282c4(arg0 + 0x1BC, 0x5A, sp18, 0xB, 2, 3, 0, 0xB4, 0);
        func_020b01b8(sp18);
        func_020a3818(sp2C, &data_ov107_0222c050);
        func_02001970(sp14, 0x5A000);
        func_ov107_02228160(arg0 + 0x1BC, sp2C, sp14);
    }
    func_020a17c8(sp24);
}
}
