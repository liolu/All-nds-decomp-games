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
    virtual void v();
};
extern "C" {
void func_ov152_02234cc0(...);
s32 func_0200490c(...);
s32 func_0200bd04(...);
void func_ov152_022358b4(...);
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_ov152_0223a404;
extern M2C_UNK data_ov152_0223a644;

s32 func_ov152_02234dd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 *temp_r0;
    s32 var_r0;
    u32 var_r2;
    s32 var_r3;

    func_ov152_02234cc0(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov152_0223a404);
    M2C_FIELD(arg0, s8 *, 0x94)    = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x98)   = (s32) (arg3);
    M2C_FIELD(arg0, s32 *, 0x9C)   = (s32) (arg4);
    M2C_FIELD(arg0, s32 *, 0xA0)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xA4)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xA8)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xAC)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xB0)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xB4)   = (s32) ((s32) (*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xD8));
    M2C_FIELD(arg0, s32 *, 0xB8)   = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0xC0)   = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x110)   = (s8) (0);
    ((VC0 *) (arg0))->v();
    var_r0 = (s32) (func_0200490c(8));
    if (var_r0 != 0) {
        var_r0 = (s32) (func_0200bd04(var_r0, (s32) &data_ov152_0223a644, 0));
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (var_r0);
    func_ov152_022358b4(arg0);
    var_r2 = (u32) (0);
    var_r3 = (s32) (arg0);
    do {
        M2C_FIELD(var_r3, s32 *, 0xC8) = (s32) (0);
        temp_r0                        = (s32 *) (var_r3 + 0xE8);
        var_r2 += 1;
        var_r3 += 4;
        *temp_r0 = 0;
    } while (var_r2 < 8U);
    return (s32) (arg0);
}
}
