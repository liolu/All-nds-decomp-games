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
void func_02057adc(...);
void func_0205830c(...);
void func_02057e90(...);
s32 func_02057e2c(...);
void func_0205c800(...);
void func_ov001_021ca18c(s8 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x67C));
    switch (temp_r1) {
    case 6:
        M2C_FIELD(arg0, s8 *, 0x354) = (s8) (1);
        func_02057adc(arg0, 0);
        return;
    case 1:
        if ((((VC0 *) (arg0))->v() == 0) && (M2C_FIELD(arg0, u16 *, 0x8A4) != 0xC8B)) {
            func_0205830c(arg0, arg0 + 0x30, 0xC8B);
            M2C_FIELD(arg0, u16 *, 0x8A4) = (u16) (0xC8BU);
        }
        func_02057e90(arg0, 0x1000);
        if (func_02057e2c(arg0) < 0x1000) {
            M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (4U);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x354) = (s8) (6);
        func_02057adc(arg0, 1);
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (2U);
        return;
    case 2:
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (3U);
        return;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x67C) = (u32) (5U);
        return;
    case 4:
        func_0205c800(arg0, 0x16);
        return;
    case 5:
        func_0205c800(arg0, 1);
        return;
    case 0:
        return;
    }
    return;
}
}
