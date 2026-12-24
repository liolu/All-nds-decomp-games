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
    virtual s32 v();
};
extern "C" {
s32 func_020ea0f0(...);
s32 func_02021710(...);
extern M2C_UNK data_02155444;

void func_020f09c0(s8 *arg0, s8 *arg1) {
    s32 temp_r0;
    s8 var_r0;
    u8 temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0x192) != 0) {
        M2C_FIELD(arg1, s8 *, 0xE) = (s8) (1);
    }
    temp_r0                     = (s32) (func_020ea0f0((s32) arg0));
    M2C_FIELD(arg1, s8 *, 0x1F) = (s8) (1);
    M2C_FIELD(arg1, s32 *, 8)   = (s32) (temp_r0);
    if ((0xA & M2C_FIELD(arg0, u8 *, 0x59)) == 0xA) {
        M2C_FIELD(arg1, s8 *, 0x1C) = (s8) (1);
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1E) >> 0x1F) != 0) {
        var_r0 = (s8) (1);
    } else {
        var_r0 = (s8) (0);
    }
    M2C_FIELD(arg1, s8 *, 0x16) = (s8) (var_r0);
    M2C_FIELD(arg1, s8 *, 0x21) = (s8) (1);
    M2C_FIELD(arg1, s8 *, 0x15) = (s8) (1);
    M2C_FIELD(arg1, s8 *, 0x20) = (s8) (1);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) << 0x11) >> 0x1F) != 0) {
        M2C_FIELD(arg1, s8 *, 0x22) = (s8) (1);
    }
    temp_r6 = (u8) (M2C_FIELD(arg0, u8 *, 0x415));
    if ((u32) temp_r6 < (u32) * (s32 *) ((s8 *) &data_02155444 + (((VC0 *) ((s8 **) func_02021710((s32) arg0)))->v() * 4))) {
        M2C_FIELD(arg1, s8 *, 0x23) = (s8) (1);
    }
    M2C_FIELD(arg1, u8 *, 0x24) = (u8) ((u8) M2C_FIELD(arg0, u8 *, 0x415));
}
}
