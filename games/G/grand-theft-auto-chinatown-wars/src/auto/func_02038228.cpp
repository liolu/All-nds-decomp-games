/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void v();
};
extern "C" {
void func_02037b20(...);
s32 func_02038184(...);
s32 func_02037fa8(...);
void func_02038228(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp10[1];
    s32 spC[1];
    s32 temp_r0;

    func_02037b20(arg1, arg2, arg3, (s32) sp10,  0,  2,  1);
    func_02037b20(arg1, arg2, arg3, (s32) sp10,  spC,  arg4,  1);
    if ((*(s32 *) spC) == 0x7F) {
        *arg0 = 0;
        return;
    }
    if (func_02038184(arg1, 1) == 0) {
        *arg0 = 0;
        return;
    }
    temp_r0 = (s32) (func_02037fa8(arg1, (*(s32 *) spC), 0));
    *arg0 = temp_r0;
    if (temp_r0 != 0) {
        if (M2C_FIELD(temp_r0, u8 *, 0x18) == 0) {
            ((VC0 *) (temp_r0))->v();
        }
        M2C_FIELD(temp_r0, u8 *, 0x18) = (u8) ((u8) (M2C_FIELD(temp_r0, u8 *, 0x18) + 1));
    }
}
}
