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
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual void d112();
    virtual void d113();
    virtual void d114();
    virtual void d115();
    virtual void d116();
    virtual void d117();
    virtual void d118();
    virtual s32 v(s32, s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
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
    virtual void v(s32, s32);
};
extern "C" {
s32 func_01fff3bc(...);
void func_020748f4(...);
void func_0207a2f8(s8 *arg0, s8 *arg1, s8 *arg2) {
    M2C_UNK sp0;
    s32 temp_r0;
    s8 var_r1;
    s8 **temp_r1;
    s8 **var_r0;
    s8 **var_r6;
    s8 *temp_r2;
    s8 *temp_r2_2;
    s8 *temp_r2_3;

    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x90) = (s8) (4);
    if (func_01fff3bc(M2C_FIELD(arg0, s32 *, 0x10)) == 0) {
        M2C_FIELD(arg2, s8 *, 4) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 5) = (s8) (0);
        M2C_FIELD(arg2, s8 *, 6) = (s8) (1);
        return;
    }
    temp_r1 = (s8 **) (M2C_FIELD(arg1, s8 ***, 4));
    if ((temp_r1 == NULL) || !(4 & M2C_FIELD(temp_r1, u8 *, 0x59))) {
        M2C_FIELD(arg2, s8 *, 4) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 5) = (s8) (0);
        M2C_FIELD(arg2, s8 *, 6) = (s8) (1);
        return;
    }
    temp_r2 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
    if (M2C_FIELD(temp_r2, u8 *, 0xAC) == 0) {
        func_020748f4((s32) arg0, (s32) temp_r1, (s32) temp_r2);
    }
    ((VC3 *) (arg0))->v((s32) (arg1), (s32) (arg2));
    temp_r2_2 = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
    sp0       = (M2C_UNK) (M2C_FIELD(arg1, s8 ***, 4));
    if (M2C_FIELD(temp_r2_2, u8 *, 0xAC) == 0) {
        func_020748f4((s32) arg0, (s32) sp0, (s32) temp_r2_2);
    }
    if (0x20000000 & M2C_FIELD(arg0, s32 *, 8)) {
        var_r1 = (s8) (1);
    } else {
        var_r1 = (s8) (0);
    }
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x91) = (s8) (var_r1);
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x83) = (s8) (1);
    if (0x200 & M2C_FIELD(arg0, s32 *, 8)) {
        temp_r2_3                         = (s8 *) (M2C_FIELD(arg2, s8 **, 0));
        M2C_FIELD(temp_r2_3, s8 *, 0x74)  = (s8) (1);
        M2C_FIELD(temp_r2_3, s32 *, 0x40) = (s32) (0x3000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x10));
        if (0x20 & ((u32) (M2C_FIELD(temp_r0, u16 *, 0x16) << 0x1A) >> 0x1A)) {
            var_r6 = (s8 **) (*M2C_FIELD(temp_r0, s8 ****, 0xC));
            if ((var_r6 != NULL) && ((((VC2 *) (var_r6))->v() - 0x37) == 0)) {
                var_r0 = (s8 **) (var_r6);
            } else {
                var_r0 = (s8 **) (NULL);
            }
            if (var_r0 == NULL) {
                if ((var_r6 == NULL) || ((u32) (((VC1 *) (var_r6))->v() - 0x29) > 0xCU)) {
                    var_r6 = (s8 **) (NULL);
                }
                if (var_r6 != NULL) {
                    goto block_25;
                }
            } else {
            block_25:
                M2C_FIELD(M2C_FIELD(arg2, s8 **, 0), s8 *, 0x8F) = (s8) (1);
            }
        }
    }
    if (((VC0 *) (sp0))->v((s32) (arg1), (s32) (M2C_FIELD(arg2, s8 **, 0)), (s32) (arg0)) != 0) {
        M2C_FIELD(arg2, s8 *, 4) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 5) = (s8) (1);
        M2C_FIELD(arg2, s8 *, 6) = (s8) (1);
        return;
    }
    M2C_FIELD(arg2, s8 *, 4) = (s8) (0);
}
}
