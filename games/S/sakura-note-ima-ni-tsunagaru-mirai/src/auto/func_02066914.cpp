/* compiler: 2.0/sp1p5 -O2,p -Cpp_exceptions off */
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
s32 func_020571ec(...);
void func_0205eb00(...);
s32 func_02067334(...);
void func_02057ab4(...);
void func_02057e3c(...);
s32 func_02066914(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_r2;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r1;
    s8 *var_r3;
    s8 *var_r5;

    temp_r4 = (s32) (func_020571ec(arg0, arg1, arg2, arg3));
    func_0205eb00(arg0, arg1 + 0x170);
    M2C_FIELD(arg0, u16 *, 0x764) = (u16) ((u16) M2C_FIELD(arg1, u16 *, 0x16C));
    M2C_FIELD(arg0, u16 *, 0x766) = (u16) ((u16) M2C_FIELD(arg1, u16 *, 0x16E));
    if (func_02067334(arg0) == 1) {
        func_02057ab4(arg0, 1);
    }
    temp_r0 = (u16) (M2C_FIELD(arg1, u16 *, 0xB8));
    switch ((s32) temp_r0) {                        
    default:
        M2C_FIELD(arg0, s16 *, 0x78C) = (s16) (3);
        break;
    case 0x1222:
    case 0x121D:
    case 0x1218:
    case 0x1213:
        M2C_FIELD(arg0, s16 *, 0x78C) = (s16) (0);
        break;
    case 0x1239:
    case 0x1234:
        M2C_FIELD(arg0, s16 *, 0x78C) = (s16) (1);
        break;
    case 0x1248:
    case 0x1243:
    case 0x123E:
        M2C_FIELD(arg0, s16 *, 0x78C) = (s16) (2);
        break;
    }
    M2C_FIELD(arg0, s16 *, 0x78E) = (s16) (0);
    var_r5 = (s8 *) (arg1 + 0x12C);
    var_r3 = (s8 *) (arg0 + 0x438);
    var_r2 = (s32) (0x10);
    do {
        temp_r1 = (u16) (M2C_FIELD(var_r5, u16 *, 0));
        temp_r0_2 = (u16) (M2C_FIELD(var_r5, u16 *, 2));
        var_r5 += 4;
        var_r2 -= 1;
        M2C_FIELD(var_r3, u16 *, 0) = (u16) (temp_r1);
        M2C_FIELD(var_r3, u16 *, 2) = (u16) (temp_r0_2);
        var_r3 += 4;
    } while (var_r2 != 0);
    func_02057e3c(arg0, ((VC0 *) (arg0))->v());
    return (s32) (temp_r4);
}
}
