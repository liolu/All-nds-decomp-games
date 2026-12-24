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
    virtual void v();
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
    virtual void v(s32, s32);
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
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void v();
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
    virtual void v(s32, s32);
};
struct VC4 {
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
    virtual void v();
};
extern "C" {
M2C_UNK func_01ffaa28(...);                 
M2C_UNK func_0204bff8(...);            

void func_0204e0a0(s8 *arg0) {
    s32 temp_r2;
    u32 temp_r0;

    if (M2C_FIELD(arg0, s8 *, 0x1CE) == 0) {
        ((VC4 *) (arg0))->v();
    }
    if (!(5 & M2C_FIELD(arg0, u8 *, 0x59))) {
        ((VC3 *) (arg0))->v((s32) (0), (s32) (0));
        return;
    }
    func_01ffaa28(arg0, 2);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0x16) >> 0x1F) != 0) {
        ((VC2 *) (arg0))->v();
        if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
            if (((u32) (M2C_FIELD(arg0, s32 *, 0x50) << 0x1F) >> 0x1F) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) ((s32) (0xFF3FFFFF & M2C_FIELD(arg0, s32 *, 0x1C4)));
            } else {
                M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) ((s32) (0x800000 | (M2C_FIELD(arg0, s32 *, 0x1C4) & 0xFF3FFFFF)));
            }
        }
    }
    temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x1C4));
    temp_r0 = (u32) ((u32) (temp_r2 << 8) >> 0x1E);
    switch (temp_r0) {                              
    case 0:
    case 1:
        break;
    case 2:
        if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
            ((VC1 *) (arg0))->v((s32) (0), (s32) (0));
        } else {
            M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) ((s32) (0x400000 | (temp_r2 & 0xFF3FFFFF)));
        }
        break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1D4) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1D6) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x1D6) + 1));
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x1D6) >= 0x1EU) {
        func_0204bff8(arg0, 0, 0);
    }
    ((VC0 *) (arg0))->v();
}
}
