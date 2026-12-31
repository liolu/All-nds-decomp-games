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
    virtual s32 v();
};
extern "C" {
s32 func_0206dd24(...);
void func_020587ec(...);
s32 func_0205a4d0(...);
s32 func_02057b54(...);
s32 func_0205a8ac(...);
extern M2C_UNK data_021c1a60;

s32 func_0205a624(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4[1];
    s32 sp0[1];
    M2C_UNK saved_reg_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r6 = (s32) (saved_reg_r6);
    var_r5 = (s32) (0);
    if (arg3 != 0) {
        func_0206dd24(&data_021c1a60, 0, arg2, arg3);
    }
    func_020587ec(arg0, sp4, sp0);
    do {
        temp_r0 = (s32) (func_0205a4d0(arg0, arg1, 0));
        if (temp_r0 != 0) {
            if (arg4 != 1) {
                var_r7 = (s32) (1);
            } else {
                var_r7 = (s32) (((VC0 *) ((M2C_UNK *)temp_r0))->v());
            }
            if ((func_02057b54(temp_r0) == 0) && (var_r7 == 1)) {
                temp_r0_2 = (s32) (func_0205a8ac(arg0, temp_r0));
                if (temp_r0_2 <= arg2) {
                    if (var_r5 == 0) {
                        var_r6 = (s32) (temp_r0_2);
                        var_r5 = (s32) (temp_r0);
                    } else if (temp_r0_2 < var_r6) {
                        var_r6 = (s32) (temp_r0_2);
                        var_r5 = (s32) (temp_r0);
                    }
                }
            }
        }
    } while (temp_r0 != 0);
    return (s32) (var_r5);
}
}
