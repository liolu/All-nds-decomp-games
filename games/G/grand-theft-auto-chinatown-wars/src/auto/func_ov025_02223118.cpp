/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov025_022233dc(...);
void func_020b7848(...);
void func_ov025_022231fc(...);
void func_02016c74(...);
s32 func_ov025_022220a8(...);
void func_ov025_02222060(...);
void func_ov025_02223268(...);
void func_020b01b8(...);
s32 func_ov025_02222db4(...);
void func_ov025_02223298(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020a17e8(...);
extern M2C_UNK data_021ec67c;

void func_ov025_02223118(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r4;

    func_ov025_022233dc(arg0);
    func_020b7848(sp24, arg0 + 0x1C);
    func_ov025_022231fc(arg0 + 0x1C8, sp24, M2C_FIELD(arg0, s32 *, 0xD4));
    func_02016c74(sp24);
    func_ov025_02222060(sp1C, func_ov025_022220a8(arg0 + 0x28, 0));
    func_ov025_02222060(sp14, func_ov025_022220a8(arg0 + 0x28, 1));
    func_ov025_02223268(arg0 + 0x1C8, sp1C, sp14);
    func_020b01b8(sp14);
    func_020b01b8(sp1C);
    func_020b7848(spC, arg0 + 0x1C);
    temp_r4 = (s32) (func_ov025_02222db4(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xCC)));
    func_ov025_02223298(arg0 + 0x1C8, spC, M2C_FIELD(temp_r4, s32 *, 0xC),
                        M2C_FIELD((s8 *) func_ov025_02222db4(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xCC)), s32 *, 0xC));
    func_02016c74(spC);
    func_020a6cf8(sp2C, &data_021ec67c);
    func_02001970(sp8, 0x64000);
    func_020a1694(arg0 + 0x50, sp2C, sp8);
    func_020a17e8(arg0 + 0x50, 1, 1, 0, 0, 0);
}
}
