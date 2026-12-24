/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC2 {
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
    virtual void v(s32);
};
extern "C" {
void func_02044878(...);
void func_020f60a0(...);
s32 func_02045570(...);
void func_020e8b48(...);
void func_02043c14(...);
extern M2C_UNK data_0215addc;

s32 func_02045e5c(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 spC[1];
    s32 var_r3;
    u32 var_r0;
    s8 **temp_r0;
    s8 **temp_r0_2;

    if (M2C_FIELD(arg1, u16 *, 0x2E) == 2) {
        func_02044878(arg0, arg1);
        var_r0 = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1E) >> 0x1F);
        if (var_r0 == 0) {
            if (M2C_FIELD(arg0, u8 *, 0xAE) != 0) {
                var_r3 = (s32) (1);
            } else {
                var_r3 = (s32) (0);
            }
            (*(s32 *) sp10)           = 0;
            M2C_FIELD(sp10, s32 *, 4) = (s32) (0);
            M2C_FIELD(sp10, s32 *, 8) = (s32) (0);
            (*(s16 *) spC)            = 0x1000;
            func_020f60a0(arg0, arg0 + 0x30, 9, (s32) spC, sp10, var_r3, 0);
            ((VC2 *) (arg0))->v((s32) (1));
            M2C_FIELD(arg0, s16 *, 0xAC) = (s16) (0);
            return (s32) (0);
        }
        return (s32) ((s32) var_r0);
    }
    var_r0 = (u32) ((u32) func_02045570(arg0, arg1, 1));
    if ((var_r0 != 0) &&
        ((temp_r0 = *M2C_FIELD(arg1, s8 ****, 0), (temp_r0 == 0)) || ((u32) (((VC1 *) (temp_r0))->v() - 0x36) > 1U) ||
         (var_r0 = (u32) M2C_FIELD(arg0, s16 *, 0xAC), ((s32) var_r0 >= 8)))) {
        temp_r0_2 = (s8 **) (*M2C_FIELD(arg1, s8 ****, 0));
        if ((temp_r0_2 != 0) && ((((VC0 *) (temp_r0_2))->v() - 0x2D) == 0)) {
            M2C_FIELD(arg0, s8 *, 0xAF) = (s8) (1);
            func_020e8b48((s32) *M2C_FIELD(arg1, s8 ****, 0), 1, 0x12C);
            func_020e8b48((s32) *M2C_FIELD(arg1, s8 ****, 0), 0, 0x12C);
        }
        func_02044878(arg0, arg1);
        func_02043c14(arg0, (s32) &data_0215addc);
        var_r0                       = (u32) (0);
        M2C_FIELD(arg0, s16 *, 0xAC) = (s16) (0);
    }
    return (s32) ((s32) var_r0);
}
}
