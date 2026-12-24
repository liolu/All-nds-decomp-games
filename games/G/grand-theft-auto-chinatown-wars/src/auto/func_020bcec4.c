/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74bc();
s32 func_020f5218();
void func_020a6a8c();
void func_020bcdb4();
void func_020abc28();
void func_020a6c10();
s32 func_020a74d8();
s32 func_020a74b8();
s32 func_020ed6cc();
void func_0202a3cc();
s32 func_020f4c74();
void func_020a72ac();
void func_020abc14();
extern M2C_UNK data_0215a888;
extern M2C_UNK data_02161b1c;

void func_020bcec4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;

    sp4     = arg2;
    temp_r6 = func_020a74bc(arg3);
    var_r4  = arg4;
    if (var_r4 == -1) {
        var_r4 = func_020f5218(temp_r6 + 0x380);
    }
    func_020a6a8c((s32) sp10);
    (*(s32 **) sp10) = &data_0215a888;
    (*(s32 **) sp10) = &data_02161b1c;
    if (var_r4 != 4) {
        func_020bcdb4((s32) sp8, arg1, sp4, arg6, /* extra? */ arg5);
        func_020abc28((s32) sp10, (s32) sp8);
        func_020a6c10((s32) sp8);
        if (func_020a74d8((s32) sp10) == 0) {
            func_020a6a8c(arg0);
            *(M2C_UNK *) arg0 = &data_02161b1c;
            func_020a6c10((s32) sp10);
            return;
        }
        temp_r7 = func_020a74b8((s32) sp10);
        if (func_020ed6cc(temp_r6) != 0) {
            func_0202a3cc(temp_r7, 1);
        }
        if (func_020f4c74(temp_r7, temp_r6, var_r4, 1, /* extra? */ 0) == 0) {
            func_020a72ac((s32) sp10, 0);
            func_020a6a8c(arg0);
            *(M2C_UNK *) arg0 = &data_02161b1c;
            func_020a6c10((s32) sp10);
            return;
        }
    }
    func_020abc14(arg0, (s32) sp10);
    func_020a6c10((s32) sp10);
}
