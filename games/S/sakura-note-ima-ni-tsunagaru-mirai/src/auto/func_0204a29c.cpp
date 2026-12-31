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
    virtual s32 v();
};
extern "C" {
s32 func_0202abf8(...);
s32 func_02040d20(...);
void func_02044e70(...);
void func_02059774(...);
s32 func_0202f650(...);
s32 func_020598f0(...);
s32 func_01ffebd8(...);
s32 func_01fff1e0(...);
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204a29c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r8;
    s32 temp_r9;

    temp_r0 = (s32) (func_0202abf8(arg0, 0));
    temp_r8 = (s32) (func_02040d20(&data_021c0570, temp_r0));
    func_02044e70(&data_021c0648, temp_r8, func_0202abf8(arg0, 1));
    func_02059774(temp_r8);
    if (func_0202abf8(arg0, 2) != 0) {
        temp_r9 = (s32) (func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84)));
        if (func_020598f0(temp_r8, 1) != 0) {
loop_3:
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            if (func_01fff1e0(temp_r9) == 0) {
                if (func_02040d20(&data_021c0570, temp_r0) == 0) {
                    return (s32) (1);
                }
                if (func_020598f0(temp_r8, 1) == 0) {
                    goto block_7;
                }
                goto loop_3;
            }
            goto block_7;
        }
block_7:
        ((VC0 *) ((M2C_UNK *)temp_r8))->v();
    }
    return (s32) (1);
}
}
