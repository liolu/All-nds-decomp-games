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
    virtual s32 v(s32);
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
    virtual s32 v(s32);
};
extern "C" {
void func_020794d0(...);
void func_020798e4(...);
void func_02079714(s8 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x380));
    switch (temp_r1) {
    case 1:
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (2U);
        return;
    case 2:
        func_020794d0(arg0, (s32) M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x68) * 0x18) + M2C_FIELD(arg0, s32 *, 0x2F0)), s16 *, 0x14));
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (3U);
        return;
    case 3:
        if (M2C_FIELD(arg0, s32 *, 0x44C) != 1) {
            M2C_FIELD(arg0, u32 *, 0x380) = (u32) (5U);
            return;
        }
        func_020798e4(arg0, M2C_FIELD(arg0, s32 *, 0x450));
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (4U);
        return;
    case 4:
        ((VC1 *) (arg0))->v((s32) (8));
        return;
    case 5:
        ((VC0 *) (arg0))->v((s32) (1));
        return;
    case 0:
    case 6:
    case 7:
        return;
    }
}
}
