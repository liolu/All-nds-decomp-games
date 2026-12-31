/* compiler: 2.0/sp1p5 */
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
    virtual void v(s32);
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
    virtual void v(s32);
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
    virtual void v(s32);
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
    virtual void v(s32);
};
extern "C" {
void func_020740cc(...);
void func_0207247c(...);
void func_02031348(...);
s32 func_02031400(...);
void func_02073ca8(...);
void func_02075f24(...);
void func_02075a34(...);
void func_02071900(...);
void func_02030c10(...);
void func_020727f0(s8 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x380));
    if (temp_r1 <= 7) {
    switch (temp_r1) {
    case 0:
    case 5:
    case 6:
    case 7:
        break;
    case 1:
        func_020740cc(arg0, 0, 4);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (2U);
        return;
    case 2:
        if (M2C_FIELD(arg0, u16 *, 0x8C) & 4) {
            func_0207247c(arg0, 0);
        } else {
            func_0207247c(arg0, 1);
        }
        func_02031348(8, -0x10);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (3U);
        return;
    case 3:
        if (func_02031400() != 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) (-1);
        ((VC3 *) (arg0))->v((s32) (0));
        func_02073ca8(arg0);
        ((VC2 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)));
        ((VC1 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)));
        func_02075f24(arg0);
        func_02075a34(arg0, (s32) M2C_FIELD(arg0, u16 *, 0x8C));
        func_02071900(arg0, (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x68) * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), u8 *, 3), 1);
        func_02031348(8, 0);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (4U);
        return;
    case 4:
        if (func_02031400() != 0) {
            return;
        }
        func_02030c10(0, 0xF, 0x10, 0x10);
        ((VC0 *) (arg0))->v((s32) (1));
        return;
        return;
    }
    }
}
}
