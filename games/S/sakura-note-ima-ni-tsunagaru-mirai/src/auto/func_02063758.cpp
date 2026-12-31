/* compiler: 2.0/sp1p5 */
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
    virtual void v(s32, s32);
};
struct VC1 {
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
    virtual s32 v(s32, s32);
};
extern "C" {
void func_0205881c(...);
s32 func_0205aac4(...);
s32 func_0205ba6c(...);
void func_02059054(...);
s32 func_02057ba4(...);
s32 func_0206d994(...);
extern M2C_UNK data_021c1a60;

s32 func_02063758(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20;
    s32 sp1C;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    func_0205881c(arg0, sp30);
    func_0205881c(arg1, sp24);
    temp_r5 = func_0206d994(&data_021c1a60, sp30, sp24);
    sp20 = 0;
    sp1C = 0;
    if ((func_0205aac4(arg0, arg1) == 0) || (arg2 != 0)) {
        func_0205ba6c(arg0, temp_r5, &sp20, &sp1C, 0, arg3, 0, 0xE, 0, 0, 0);
    }
    if (sp20 == 0 && sp1C == 0) {
        func_02059054(arg0, temp_r5);
        temp_r0_2 = func_02057ba4(arg0);
        if (temp_r0_2 != 0) {
            return temp_r0_2;
        }
        return ((VC1 *) arg0)->v(0, 0x1000);
    }
    ((VC0 *) arg0)->v(sp20, sp1C);
    temp_r0 = func_02057ba4(arg0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return ((VC1 *) arg0)->v(2, 0x1000);
}
}
