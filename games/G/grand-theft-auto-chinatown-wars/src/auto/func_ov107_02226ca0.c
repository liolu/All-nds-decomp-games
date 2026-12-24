/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();
s32 func_ov107_02226d28();
void func_ov107_0222668c();
s32 func_ov107_02226d40();
void func_020ad218();
void func_020ad208();
void func_020abc14();
void func_ov107_02226d4c();
void func_02016c68();
void func_020aced0();
void func_020ace88();
void func_ov107_02226ca0(s32 arg0, s32 arg1, s32 arg2) {
    s32 new_var;
    s32 sp0[2];
    s32 temp_r6;
    temp_r6 = func_020b7774(0, 0x64);
    new_var = (s32) sp0;
    if (0 == func_ov107_02226d28(arg0)) {
        *((s8 *) (((s8 *) arg0) + 0x14)) = 0;
        return;
    }
    func_ov107_0222668c(arg0, 5, 2);
    if ((func_ov107_02226d40(arg1) < 0xC) && (temp_r6 < 0x65)) {
        func_020ad218(arg0, 1);
        func_020ad208(arg0, arg2);
        func_020abc14(new_var, arg0);
        func_ov107_02226d4c(arg1, new_var, 2, 1);
        func_02016c68(new_var);
        *((s8 *) (((s8 *) arg0) + 0x14)) = 1;
        return;
    }
    func_020aced0(arg0);
    func_020ace88(arg0, 0xD);
    *((s8 *) (((s8 *) arg0) + 0x14)) = 0;
}
