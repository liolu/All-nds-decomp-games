#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual s32 v();
};
extern "C" {
s32 func_02057e2c(...);
s32 func_02058124(...);
void func_02058170(...);
void func_0205837c(...);
void func_020583f8(...);
void func_02058524(...);
void func_ov001_021c6834(s32 arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    var_r9 = (s32) (((VC0 *) ((M2C_UNK *)arg0))->v() >> 0xC);
    temp_r0 = (s32) (func_02057e2c(arg0));
    if (var_r9 >= 0xA) {
        var_r9 = (s32) (0xA);
    }
    var_r6 = (s32) (0);
    if (var_r9 <= 0) {
        return;
    }
    var_r7 = (s32) (arg0 + 0x89C);
    var_r8 = (s32) (0);
    do {
        if (func_02058124(arg0, var_r7) == 0) {
            func_02058170(arg0, var_r7, 1, 0xC63, 0xC62, 0xC64, 0xC65);
        }
        func_0205837c(arg0, var_r7, 0, (0x80 - var_r8) << 0xC, 0);
        func_020583f8(arg0, var_r7, 0);
        if (var_r6 < (s32) (temp_r0 >> 0xC)) {
            func_02058524(arg0, var_r7, 1, 0x1000);
        } else {
            func_02058524(arg0, var_r7, 0, 0x1000);
        }
        var_r7 += 8;
        var_r8 += 8;
        var_r6 += 1;
    } while (var_r6 < var_r9);
}
}
