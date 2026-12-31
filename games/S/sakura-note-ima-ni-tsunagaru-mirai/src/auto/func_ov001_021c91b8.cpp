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
    virtual void v();
};
extern "C" {
void func_0205f68c(...);
void func_0205f6c8(...);
s32 func_0205791c(...);
void func_ov001_021c4c34(...);
void func_02057f50(...);
void func_ov001_021c4df0(...);
s32 func_ov001_021c4dd8(...);
void func_0205841c(...);
void func_02057e0c(...);
void func_ov001_021c91b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r2;
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x67C));
    switch (temp_r1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x768) |= 0x10;
        break;
    case 1:
        func_0205f68c(arg0, 1);
        func_0205f6c8(arg0, 0);
        ((VC0 *) (arg0))->v();
        M2C_FIELD(arg0, u32 *, 0x67C) = 2;
        break;
    case 2:
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x87C);
        if (temp_r1_2 != 0 && temp_r1_2 != 1 && temp_r1_2 == 2) {
            func_0205791c(arg0, 0, 0x1C);
            M2C_FIELD(arg0, s32 *, 0x6D8) = 0x1F;
            func_ov001_021c4c34(arg0, 2, 1);
            M2C_FIELD(arg0, u32 *, 0x67C) = 4;
        } else {
            func_02057f50(arg0);
            func_0205791c(arg0, 0, 0x1C);
            func_ov001_021c4df0(arg0, 0, 2, arg0 + 0x1A8, 0);
            M2C_FIELD(arg0, s32 *, 0x6D0) = 4;
            M2C_FIELD(arg0, u32 *, 0x67C) = 3;
        }
        break;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x6D0) -= M2C_FIELD(arg0, s32 *, 0x6D0) > 0 ? 1 : 0;
        if (func_ov001_021c4dd8(arg0, 0) == 0 && M2C_FIELD(arg0, s32 *, 0x6D0) <= 0) {
            M2C_FIELD(arg0, u32 *, 0x67C) = 5;
        }
        break;
    case 4:
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x6D8) - 1;
        M2C_FIELD(arg0, s32 *, 0x6D8) = temp_r2;
        if (temp_r2 <= 0) {
            func_02057f50(arg0);
            M2C_FIELD(arg0, u32 *, 0x67C) = 5;
        } else {
            func_0205841c(arg0, arg0 + 0x30, temp_r2);
        }
        break;
    case 5:
        func_02057e0c(arg0);
        M2C_FIELD(arg0, u32 *, 0x67C) = 7;
        break;
    case 6:
        break;
    }
}
}
