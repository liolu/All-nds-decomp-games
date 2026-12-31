/* compiler: 2.0/sp2p2 */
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
    virtual s32 v();
};
extern "C" {
void func_02057adc(...);
void func_ov001_021c5d44(...);
void func_02057e90(...);
s32 func_02057e2c(...);
void func_ov001_021c4c34(...);
void func_ov001_021c5cf4(...);
void func_ov001_021c5d00(...);
void func_ov001_021c5d28(...);
void func_ov001_021c5cc4(...);
s32 func_ov001_021c6260(...);
void func_0205c800(...);
s32 func_0202c0c8(...);
s32 func_ov001_021cadfc(...);
void func_ov001_021ca750(...);
void func_ov001_021cb668(s8 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x67C));
    switch (temp_r1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x678) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x770) = (s32) (0);
        break;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x770) = (s32) (1);
        M2C_FIELD(arg0, s32 *, 0x678) = (s32) (0);
        M2C_FIELD(arg0, s8 *, 0x354) = (s8) (1);
        func_02057adc(arg0, 0);
        func_ov001_021c5d44(arg0);
        break;
    case 1:
        func_02057e90(arg0, 0x1000);
        if (func_02057e2c(arg0) < 0x1000) {
            M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (4U);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x354) = (s8) (0x1E);
        func_02057adc(arg0, 1);
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (2U);
        break;
    case 2:
        func_ov001_021c4c34(arg0, 2, 3);
        func_ov001_021c5cf4(arg0);
        func_ov001_021c5d00(arg0, -0x4000, 0x148);
        if (M2C_FIELD(arg0, s32 *, 0x808) & 4) {
            func_ov001_021c5d28(arg0, 0x1800, 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x808) & 8) {
            func_ov001_021c5d28(arg0, -0x1800, 0);
        }
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (3U);
        break;
    case 3:
        if (((VC0 *) (arg0))->v() == 0) {
            M2C_FIELD(arg0, s32 *, 0x678) = (s32) (1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x780) != 0) {
            return;
        }
        func_ov001_021c5cc4(arg0);
        if (func_ov001_021c6260(arg0, 1) == 0) {
            return;
        }
        func_ov001_021c5d44(arg0);
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (5U);
        break;
    case 4:
        func_0205c800(arg0, 0x16);
        break;
    case 5:
        if (func_0202c0c8(0, 1) != 0) {
            func_ov001_021ca750(arg0, -1, func_ov001_021cadfc(arg0));
        }
        func_0205c800(arg0, 1);
        break;
    }
}
}
