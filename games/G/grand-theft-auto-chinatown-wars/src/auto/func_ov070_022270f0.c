/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
void func_02016c80();
void func_020b8824();
void func_020b8bfc();
void func_020b8c48();
void func_020a6cf8();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_ov070_02226fe4();
s32 func_020a17c8();
void func_ov070_022270f0(void *arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_020a14b8(spC);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_02016c80(arg0 + 0x38);
    func_020b8824(arg0 + 0x20, 3);
    func_020b8bfc(arg0 + 0x20, 0x64);
    func_020b8c48(arg0 + 0x20, 1);
    func_020a6cf8(sp14, arg0 + 0x20);
    func_02001970(sp8, 0x3C000);
    func_020a1694(spC, sp14, sp8);
    func_020a17e8(spC, 1, 1, 0, 0, 0);
    func_ov070_02226fe4(arg0);
    func_020a17c8(spC);
}
