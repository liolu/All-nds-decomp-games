/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VC40 {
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
    virtual void v(u16, s32);
};

extern "C" {
s32 func_0202abf8(s32, s32);
s32 func_0204455c(void *, s32, s32, s32, s32, s32);
s32 func_020445ec(void *, s32, s32, s32, s32);
s32 func_02040d20(void *, s32);
void func_0202ae80(s32, s32);
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_020482c0(s32 arg0) {
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r9;

    temp_r8 = func_0202abf8(arg0, 0);
    func_0202abf8(arg0, 1);
    temp_r7 = func_0202abf8(arg0, 2);
    temp_r6 = func_0202abf8(arg0, 3);
    temp_r5 = func_0202abf8(arg0, 4);
    temp_r4 = func_0202abf8(arg0, 5);
    temp_r11 = func_0202abf8(arg0, 6);
    switch (temp_r8) {
    case 0:
        var_r9 = func_0204455c(&data_021c0648, temp_r7, 0, temp_r5 << 0xC, temp_r4 << 0xC, temp_r6);
        break;
    case 1:
        var_r9 = func_020445ec(&data_021c0648, temp_r7, temp_r5 << 0xC, temp_r4 << 0xC, temp_r6);
        break;
    case 2:
        var_r9 = func_0204455c(&data_021c0648, temp_r7, 1, temp_r5 << 0xC, temp_r4 << 0xC, temp_r6);
        break;
    }
    temp_r0 = func_02040d20(&data_021c0570, var_r9);
    if (temp_r0 != 0) {
        ((VC40 *) temp_r0)->v((u16) temp_r11, 0x1000);
    }
    func_0202ae80(arg0, var_r9);
    return 1;
}
}
