/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a297c(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020acb28(...);
void func_020ac40c(...);
void func_020ad0b8(...);
void func_020a14b8(...);
void func_ov000_02208a1c(...);
void func_020c194c(...);
void func_02002008(...);
void func_020a1694(...);
void func_020a17e8(...);
void func_020abd84(...);
s32 func_ov000_02208c94(...);
void func_020abdb8(...);
s32 func_020a17c8(...);
extern M2C_UNK data_021ebfe9;

void func_ov000_02208bc8(s32 arg0, s8 *arg1) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r1;
    s32 temp_r2;

    func_020a297c(arg0);
    func_020bcdb4(spC, &data_021ebfe9, M2C_FIELD(arg1, s32 *, 0x58), M2C_FIELD(arg1, s32 *, 0x5C), 0);
    func_020abc28(arg0, spC);
    func_02016c68(spC);
    func_020acb28(arg0, (s32) M2C_FIELD(arg1, u8 *, 0x68));
    func_020ac40c(arg0, 0);
    temp_r2 = (s32) (M2C_FIELD(arg1, s32 *, 0x64));
    if (temp_r2 != 0x40) {
        temp_r1 = (s32) (M2C_FIELD(arg1, s32 *, 0x60));
        if (temp_r1 != 0x40) {
            func_020ad0b8(arg0, temp_r1, temp_r2);
        }
    }
    func_020a14b8(sp14);
    func_ov000_02208a1c(sp34, arg1, -1);
    func_020c194c(&data_021ebfe9, sp34, 0xA);
    func_02002008(sp8, 3);
    func_ov000_02208a1c(sp28, arg1, -1);
    func_020a1694(sp14, sp28, sp8);
    func_020a17e8(sp14, 1, 1, 0, 0, 0);
    func_ov000_02208a1c(sp1C, arg1, -1);
    func_020abd84(arg0, sp1C, 1);
    func_020abdb8(arg0, func_ov000_02208c94(arg1));
    func_020a17c8(sp14);
}
}
