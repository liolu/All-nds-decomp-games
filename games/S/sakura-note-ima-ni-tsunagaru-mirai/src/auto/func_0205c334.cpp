/* compiler: 2.0/sp1p5 -O4,s -Cpp_exceptions off */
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
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual s32 v(s32);
};
extern "C" {
s32 func_0205a7d4(...);
s32 func_0205924c(...);
s32 func_02059214(...);
s32 func_02059158(...);
void func_02059054(...);
void func_0205c334(s8 *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s32 var_r1;

    if (((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x73C))) == 1) {
        if (!(M2C_FIELD(arg0, s32 *, 0x740) & 1)) {
            return;
        }
        temp_r5 = (s32) (func_0205924c(arg0, func_0205a7d4(arg0, M2C_FIELD(arg0, s32 *, 0x73C))));
        var_r1 = (s32) (func_02059214(arg0));
        var_r0 = (s32) (temp_r5 - var_r1);
        if (var_r0 < 0) {
            if (var_r0 < 0) {
                var_r0 = (s32) (0 - var_r0);
            }
            if (var_r0 <= 4) {
                if (var_r1 == 0) {
                    var_r1 = (s32) (7);
                } else {
                    var_r1 = (s32) ((s32) (u16) (var_r1 - 1));
                }
            } else if ((u32) var_r1 >= 7U) {
                var_r1 = (s32) (0);
            } else {
                var_r1 = (s32) ((s32) (u16) (var_r1 + 1));
            }
        } else if (var_r0 > 0) {
            if (var_r0 < 0) {
                var_r0 = (s32) (0 - var_r0);
            }
            if (var_r0 <= 4) {
                if ((u32) var_r1 >= 7U) {
                    var_r1 = (s32) (0);
                } else {
                    var_r1 = (s32) ((s32) (u16) (var_r1 + 1));
                }
            } else if (var_r1 == 0) {
                var_r1 = (s32) (7);
            } else {
                var_r1 = (s32) ((s32) (u16) (var_r1 - 1));
            }
        }
        func_02059054(arg0, func_02059158(arg0, var_r1));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x73C) = (s32) (0);
}
}
