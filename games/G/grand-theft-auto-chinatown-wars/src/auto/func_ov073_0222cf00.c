/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a7004();
void func_020a71f4();
void func_020abc14();
void func_020a1650();
s32 func_ov073_0222c4d4();
void func_ov073_0222cf70();
s32 func_020a17c8();
void func_02016c68();
void func_ov073_0222cf00(void *arg0, s32 arg1) {
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r1;

    func_020a7004(arg1, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a71f4(arg1, 1);
    func_020abc14(sp20, arg1);
    func_020a1650(sp18, arg0 + 0x2A0);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x29C);
    M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (temp_r1 + 1);
    func_ov073_0222cf70(func_ov073_0222c4d4(arg0 + 0x1C, temp_r1), sp20, sp18, arg0 + 0x2A8);
    func_020a17c8(sp18);
    func_02016c68(sp20);
}
