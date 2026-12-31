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
    virtual s32 v();
};
extern "C" {
void func_ov001_021c4c34(...);
void func_02057e90(...);
s32 func_02057e2c(...);
s32 func_0205791c(...);
void func_0205a3fc(...);
void func_0205830c(...);
void func_0205879c(...);
void func_020587d0(...);
s32 func_ov001_021c95fc(s8 *arg0, s32 arg1) {
    switch (arg1) {                                 
    case 2:
        break;
    case 1:
        if (((VC0 *) (arg0))->v() == 0) {
            func_ov001_021c4c34(arg0, 3, 2);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x3B4) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x87C) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x87C) + 1));
            func_ov001_021c4c34(arg0, 3, 2);
            func_02057e90(arg0, 0x1000);
            if (func_02057e2c(arg0) <= 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x768) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x768) | 8));
            }
            func_0205791c(arg0, 0, 0x27);
            func_0205a3fc(arg0, 0x2000);
            if (M2C_FIELD(arg0, u16 *, 0x8A4) == 0xC8B) {
                func_0205830c(arg0, arg0 + 0x30, 0xC94);
                M2C_FIELD(arg0, u16 *, 0x8A4) = (u16) (0xC94U);
            }
        }
        break;
    default:
    case 0:
        func_0205879c(arg0, arg0 + 0x850, 0);
        func_020587d0(arg0);
        break;
    }
    return (s32) (0);
}
}
