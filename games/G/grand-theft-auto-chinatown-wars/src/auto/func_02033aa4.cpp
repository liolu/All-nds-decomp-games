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
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual s32 v();
};
extern "C" {
s32 func_020506ac(...);
s32 func_020443c4(...);
s32 func_02044714(...);
void func_01ff80c4(...);
s8 **func_02033aa4(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_UNK saved_reg_r4;
    s32 sp8;
    s32 sp4;
    s32 var_r2;
    s32 var_r6;
    s8 **var_r4;

    var_r4 = (s8 **) (saved_reg_r4);
    sp4    = (s32) (arg2);
    sp8    = (s32) (arg3);
    if ((arg1 != 3) || (func_020506ac() != 0)) {
        M2C_FIELD(arg0, u8 *, 0x221) = (u8) (0xF0U);
    }
    M2C_FIELD(arg0, u8 *, 0x221) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x221) + (1 << M2C_FIELD(arg0, u8 *, 0x40))));
    var_r6                       = (s32) (0);
    if (func_020506ac() != 0) {
        var_r2 = (s32) (7);
    } else {
        var_r2 = (s32) (0x1E);
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x221) < var_r2) {
        var_r4 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x224));
        if ((var_r4 == 0) || (((VC0 *) (var_r4))->v() == 0)) {
            var_r6 = (s32) (1);
        }
    } else {
        var_r6 = (s32) (1);
    }
    if (var_r6 != 0) {
        M2C_FIELD(arg0, u8 *, 0x221) = (u8) (0U);
        var_r4                       = (s8 **) ((s8 **) func_020443c4((s32) arg0, arg1, sp4, sp8, (s32) arg4));
    }
    if ((var_r4 != 0) && (func_02044714(M2C_FIELD(var_r4, s32 *, 0x7C)) != 0)) {
        return (s8 **) (NULL);
    }
    func_01ff80c4((s32) (arg0 + 0x224), (s32) var_r4);
    return (s8 **) (var_r4);
}
}
