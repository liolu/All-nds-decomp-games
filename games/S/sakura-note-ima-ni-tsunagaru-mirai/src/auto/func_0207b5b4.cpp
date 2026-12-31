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
void func_02074434(...);
s32 func_020744ac(...);
void func_0207b1ac(...);
void func_02073ca8(...);
void func_0207b1dc(...);
void func_02075f24(...);
void func_020743e4(...);
extern M2C_UNK data_021c28d8;

void func_0207b5b4(s32 arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x380));
    switch (temp_r1) {
    case 0:
    case 5:
    case 6:
    case 7:
        break;
    case 1:
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (2U);
        return;
    case 2:
        func_020740cc(arg0, 0, 4);
        func_02074434(arg0, 2, 0, 0xF, 6);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (3U);
        return;
    case 3:
        if (func_020744ac(arg0) != 0) {
            return;
        }
        func_0207b1ac(arg0);
        ((VC3 *) (arg0))->v((s32) (0));
        func_02073ca8(arg0);
        ((VC2 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)));
        ((VC1 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0x60)));
        func_0207b1dc(arg0);
        M2C_FIELD(&data_021c28d8, s32 *, 0x68) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x60));
        func_02075f24(arg0);
        func_020743e4(arg0, 2, 0, 0xF, 6);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (4U);
        return;
    case 4:
        if (func_020744ac(arg0) != 0) {
            return;
        }
        ((VC0 *) (arg0))->v((s32) (1));
        return;
    }
}
}
