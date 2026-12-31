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
void func_02074498(...);
s32 func_020744ac(...);
void func_02073ca8(...);
void func_02073bb0(...);
void func_02073a8c(...);
void func_0206bd54(...);
void func_0206f190(...);
void func_02054e7c(...);
void func_02074484(...);
void func_02073c0c(...);
extern M2C_UNK data_021c1518;
extern s32 data_021c163c;

void func_02076950(s8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
    switch (M2C_FIELD(arg0, u32 *, 0x380)) {
        case 0:
        case 5:
        case 6:
        case 7:
            break;
        case 1:
            func_02074498(arg0, 0, 0x8000, 0x14);
            M2C_FIELD(arg0, u32 *, 0x380) = 2;
            break;
        case 2:
            if (func_020744ac(arg0) == 0) {
                ((VC1 *) arg0)->v(1);
                func_02073ca8(arg0);
                func_02073bb0(arg0);
                M2C_FIELD(arg0, u32 *, 0x380) = 3;
                func_02073a8c(arg0);
                func_0206bd54(&data_021c163c, 1);
                func_0206f190(-1);
            }
            break;
        case 3:
            func_02054e7c(&data_021c1518);
            data_021c163c |= 0x40000;
            M2C_FIELD(arg0, s32 *, 0xC0) = 1;
            if (M2C_FIELD(arg0, s32 *, 0xB8) == 1) {
                func_02074484(arg0, 0, 0x8000, 0x14);
                M2C_FIELD(arg0, s32 *, 0xC0) = 0x14;
            }
            M2C_FIELD(arg0, u32 *, 0x380) = 4;
            break;
        case 4:
            if (--M2C_FIELD(arg0, s32 *, 0xC0) <= 0) {
                func_02073c0c(arg0);
                M2C_FIELD(arg0, s32 *, 0xA8) = 1;
                M2C_FIELD(arg0, u32 *, 0x380) = 5;
            }
            break;
    }
    } else {
    switch (M2C_FIELD(arg0, u32 *, 0x380)) {
        case 0:
        case 5:
        case 6:
        case 7:
            break;
        case 1:
            func_02074498(arg0, 0, 0x8000, 0xA);
            M2C_FIELD(arg0, u32 *, 0x380) = 2;
            break;
        case 2:
            if (func_020744ac(arg0) == 0) {
                ((VC0 *) arg0)->v(1);
                func_02073ca8(arg0);
                M2C_FIELD(arg0, u32 *, 0x380) = 3;
            }
            break;
        case 3:
            M2C_FIELD(arg0, u32 *, 0x380) = 4;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0xA8) = 1;
            M2C_FIELD(arg0, u32 *, 0x380) = 5;
            break;
    }
    }
}
}
