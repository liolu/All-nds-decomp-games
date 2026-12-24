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
    virtual void d78();
    virtual void **v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC3 {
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
    virtual void d78();
    virtual void **v();
};
extern "C" {
void func_020f65b8(...);
void func_02041250(...);
extern M2C_UNK data_0216b960;

s32 func_020f7204(s32 arg0, s32 arg1, s32 arg2, s8 *arg3, s32 arg4, u8 arg5) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 *var_r0;
    s32 temp_r1;
    s8 **temp_r0;
    s8 **temp_r0_2;
    s8 **var_r4;
    s8 **var_r6;

    func_020f65b8(arg0, arg1, arg2, arg4, (s32) arg5);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0216b960);
    M2C_FIELD(arg0, s16 *, 0x78)   = (s16) ((s16) M2C_FIELD(arg3, s16 *, 0));
    M2C_FIELD(arg0, s16 *, 0x7A)   = (s16) ((s16) M2C_FIELD(arg3, s16 *, 2));
    M2C_FIELD(arg0, s16 *, 0x7C)   = (s16) ((s16) M2C_FIELD(arg3, s16 *, 4));
    temp_r0                        = (s8 **) (((VC3 *) (arg0))->v());
    var_r4                         = (s8 **) (temp_r0);
    if ((var_r4 == 0) || ((u32) (((VC2 *) (temp_r0))->v() - 0x23) > 0x12U)) {
        var_r4 = (s8 **) (NULL);
    }
    temp_r0_2 = (s8 **) (((VC1 *) (arg0))->v());
    var_r6    = (s8 **) (temp_r0_2);
    if ((var_r6 == 0) || ((u32) (((VC0 *) (temp_r0_2))->v() - 0x13) > 0xFU)) {
        var_r6 = (s8 **) (NULL);
    }
    if (var_r4 != 0) {
        func_02041250((s32) sp8, (s32) var_r4);
        temp_r1        = (s32) ((*(s32 *) sp8) * 4);
        (*(s32 *) spC) = temp_r1;
        if (temp_r1 > 0x3000) {
            (*(s32 *) sp4) = 0x3000;
            var_r0         = (s32 *) (sp4);
        } else {
            var_r0 = (s32 *) (spC);
        }
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) ((s16) *var_r0);
    } else if (var_r6 != 0) {
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (0x800);
    } else if (arg1 == 8) {
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (0x2000);
    } else {
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (0xCCC);
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 0x7E) > 0x3000) {
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) (0x3000);
    }
    return (s32) (arg0);
}
}
