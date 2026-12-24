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
    virtual void d35();
    virtual void d36();
    virtual s32 v();
};
extern "C" {
s32 func_020718bc(...);
s32 func_02058670(...);
void func_0206fc8c(s8 *arg0) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x330));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4A0) >= temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x4A0) = (s32) ((s32) (temp_r1 - 1));
    }
    temp_r5 = (s32) (((VC1 *) (arg0))->v());
    func_02058670(func_020718bc(arg0), temp_r5);
    if ((temp_r5 == -1) && (M2C_FIELD(arg0, s32 *, 0x4A8) == -1)) {

    } else {
        M2C_FIELD(arg0, s16 *, 0x4C0) = (s16) (0x14);
    }
    M2C_FIELD(arg0, s32 *, 0x4BC) = (s32) (((VC0 *) (arg0))->v((s32) (temp_r5)));
    M2C_FIELD(arg0, s32 *, 0x4B8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x4B0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x4B4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x4F8) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x4F6)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4F7)  = (s8) (0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4BC) > 1) {
        M2C_FIELD(arg0, s8 *, 0x4F7) = (s8) (1);
    }
    M2C_FIELD(arg0, s8 *, 0x338) = (s8) (1);
}
}
