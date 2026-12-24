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
    virtual void v();
};
extern "C" {
s32 func_02010754(...);
extern M2C_UNK data_021818e4;

void func_0202eebc(s8 *arg0, s32 *arg1, s8 *arg2) {
    s32 sp14[3];
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x9A) != 0) {
        *arg2   = 0;
        temp_r0 = (u8) (M2C_FIELD(arg0, u8 *, 0x9A));
        if (((temp_r0 == 0x65) || (temp_r0 == 1)) && (M2C_FIELD(arg0, u8 *, 0x169) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (0U);
            ((VC0 *) (arg0))->v();
            return;
        }
        if (((u32) temp_r0 > 0x6EU) && ((u32) temp_r0 <= 0x74U)) {
            M2C_FIELD(arg0, u8 *, 0x9A) -= (1 << M2C_FIELD(arg0, u8 *, 0x40));
            if ((u32) M2C_FIELD(arg0, u8 *, 0x9A) > 0x6EU) {
                return;
            }
            (*(s32 *) sp14)           = 0;
            M2C_FIELD(sp14, s32 *, 4) = (s32) (0);
            M2C_FIELD(sp14, s32 *, 8) = (s32) (0);
            func_02010754((s32) &data_021818e4, 0x19, 0x7F, (s32) M2C_FIELD(arg0, u16 *, 0x54), 0xC8, -1, 1, sp14, 0);
            M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (0x66U);
            return;
        }
        if (((u32) temp_r0 > 0xAU) && ((u32) temp_r0 <= 0x10U)) {
            M2C_FIELD(arg0, u8 *, 0x9A) -= (1 << M2C_FIELD(arg0, u8 *, 0x40));
            if ((u32) M2C_FIELD(arg0, u8 *, 0x9A) <= 0xAU) {
                (*(s32 *) sp14)           = 0;
                M2C_FIELD(sp14, s32 *, 4) = (s32) (0);
                M2C_FIELD(sp14, s32 *, 8) = (s32) (0);
                func_02010754((s32) &data_021818e4, 0x19, 0x7F, (s32) M2C_FIELD(arg0, u16 *, 0x54), 0xC8, -1, 1, sp14, 0);
                M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (2U);
            }
        } else {
            if ((temp_r0 == 0xC9) && (M2C_FIELD(arg0, u8 *, 0x169) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (0U);
                return;
            }
            if (((u32) temp_r0 > 0xD2U) && ((u32) temp_r0 <= 0xD8U)) {
                M2C_FIELD(arg0, u8 *, 0x9A) -= (1 << M2C_FIELD(arg0, u8 *, 0x40));
                return;
            }
            if (temp_r0 == 0xCA) {
                *arg2                       = 1;
                M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (0xC9U);
            }
            if (M2C_FIELD(arg0, u8 *, 0x9A) == 2) {
                *arg2                       = 1;
                M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (1U);
            }
            if (M2C_FIELD(arg0, u8 *, 0x9A) == 0x66) {
                *arg2                       = 1;
                M2C_FIELD(arg0, u8 *, 0x9A) = (u8) (0x65U);
            }
            if (M2C_FIELD(arg0, u8 *, 0x9A) == 1) {
                *arg1 = (0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0x10E;
            }
            if (M2C_FIELD(arg0, u8 *, 0x9A) == 0xC9) {
                *arg1 = (0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0xF5;
            }
            if (M2C_FIELD(arg0, u8 *, 0x9A) == 0x65) {
                *arg1 = (0x111 * M2C_FIELD(arg0, u8 *, 0x14C)) + 0x10F;
            }
        }
    }
}
}
