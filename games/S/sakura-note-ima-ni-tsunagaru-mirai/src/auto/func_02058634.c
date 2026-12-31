#include "m2c.h"

s32 func_020580cc();
void func_0203ea8c();
void func_0203ea9c();
void func_0203eaac();
void func_0203eabc();
void func_02058634(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_020580cc(arg0, arg1);
    if (temp_r0 == 0) {
        return;
    }
    if (arg2 == 1) {
        func_0203ea8c(temp_r0);
    } else {
        func_0203ea9c(temp_r0);
    }
    if (arg3 == 1) {
        func_0203eaac(temp_r0);
        return;
    }
    func_0203eabc(temp_r0);
}
