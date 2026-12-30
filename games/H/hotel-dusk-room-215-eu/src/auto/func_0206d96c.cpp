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
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual s32 v();
};
extern "C" {
void func_020c2660(...);
void func_020c24fc(...);
void func_020c248c(...);
void func_020821b8(...);
void func_0206eeb0(...);
void func_02083f6c(...);
extern M2C_UNK data_0210f110;

void func_0206d96c(s8 *arg0) {
    s32 temp_lr;
    s32 temp_r2;
    s32 temp_r3;
    u32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x2E4) != 0) {
        func_020c2660();
        func_020c24fc(M2C_FIELD(arg0, s32 *, 0x2D8), M2C_FIELD(arg0, s32 *, 0x2DC), M2C_FIELD(arg0, s32 *, 0x2E0));
        func_020c248c();
        M2C_FIELD(arg0, u8 *, 0x2E4) = (u8) (0U);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2E5) != 0) {
        temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x2E8));
        switch (temp_r1) {
            default:
                break;
            case 1:
                temp_lr = (s32) (M2C_FIELD(arg0, s32 *, 0x2F0));
                temp_r3 = (s32) (M2C_FIELD(arg0, s32 *, 0x2EC));
                func_020821b8(&data_0210f110, (s32) (u8) temp_r3, (s32) (u8) temp_lr, 0,
                              (s32) (s16) (temp_lr | (temp_r3 * 0x10)), (s32) (s16) temp_lr);
                M2C_FIELD(arg0, s8 *, 6) = (s8) (5);
                break;
            case 2:
                temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x2F0));
                func_020821b8(&data_0210f110, (s32) (u8) M2C_FIELD(arg0, s32 *, 0x2EC), (s32) (u8) temp_r2, 0,
                              (s32) (s16) M2C_FIELD(arg0, s32 *, 0x2F4), (s32) (s16) temp_r2);
                M2C_FIELD(arg0, s8 *, 6) = (s8) (3);
                break;
            case 3:
                func_0206eeb0(arg0);
                break;
            case 4:
                func_02083f6c(&data_0210f110, (s32) (u8) M2C_FIELD(arg0, s32 *, 0x2EC),
                              (s32) (u16) M2C_FIELD(arg0, s32 *, 0x2F0));
                break;
            case 5:
                ((VC1 *) (arg0))->v();
                func_0206eeb0(arg0);
                break;
        }
        M2C_FIELD(arg0, u8 *, 0x2E5) = (u8) (0U);
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
