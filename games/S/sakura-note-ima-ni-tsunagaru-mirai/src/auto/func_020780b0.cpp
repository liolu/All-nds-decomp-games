/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v4();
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
    virtual void v31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void v35(s32);
};
extern s32 data_021c163c;
extern "C" {
void func_02073af8(...);
void func_02074090(...);
void func_02074498(...);
s32 func_020744ac(...);
void func_0206bc3c(...);
void func_0206f10c(...);
void func_020780b0(VC0 *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x380));
    if (temp_r1 <= 7) {
    switch (temp_r1) {
    case 1:
        func_02073af8(arg0);
        func_02074090(arg0);
        func_02074498(arg0, 0, 0x8000, 0x14);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (2U);
        return;
    case 2:
        if (func_020744ac(arg0) != 0) {
            return;
        }
        arg0->v4();
        func_0206bc3c(&data_021c163c, 6, 1);
        func_0206f10c(-1);
        arg0->v31();
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (3U);
        return;
    case 3:
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (4U);
        return;
    case 4:
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (5U);
        return;
    case 5:
        arg0->v35(1);
        return;
    case 0:
    case 6:
    case 7:
        break;
    }
    }
}
}
