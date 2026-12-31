/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC {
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
};
extern "C" {
extern u8 data_020b0580[];
void func_0205f68c(void *arg0, s32 arg1);
void func_0205f6c8(void *arg0, s32 arg1);
void *func_0205791c(void *arg0, s32 arg1, s32 arg2);
void func_02057f50(void *arg0);
void func_ov001_021c4df0(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4);
void func_02057e0c(void *arg0);
void func_0202ee88(u8 *arg0, void *arg1);

void func_ov001_021c774c(u8 *arg0) {
    s32 i;
    s32 zero;


    switch (M2C_FIELD(arg0, u32 *, 0x67C)) {
    case 1:
        func_0205f68c(arg0, 1);
        func_0205f6c8(arg0, 0);
        ((VC *) arg0)->d44();
        M2C_FIELD(arg0, u32 *, 0x67C) = 2;
        return;
    case 2:
        func_0205791c(arg0, 0, 0x22);
        func_02057f50(arg0);
        i = 0;
        zero = i;
        do {
            func_ov001_021c4df0(arg0, i, zero, arg0 + 0x1A8, i);
            i++;
        } while (i < 8);
        M2C_FIELD(arg0, void **, 0x87C) = func_0205791c(arg0, 0x18, 5);
        M2C_FIELD(arg0, s32 *, 0x6D0) = 0xB4;
        M2C_FIELD(arg0, u32 *, 0x67C) = 3;
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 0x6D0) -= 1;

        if (M2C_FIELD(arg0, s32 *, 0x6D0) > 0) {
            return;
        }
        M2C_FIELD(arg0, u32 *, 0x768) |= 0x10;
        func_0202ee88(data_020b0580, M2C_FIELD(arg0, void **, 0x87C));
        M2C_FIELD(arg0, void **, 0x87C) = 0;
        M2C_FIELD(arg0, u32 *, 0x67C) = 4;
        return;
    case 5:
        func_02057e0c(arg0);
        M2C_FIELD(arg0, u32 *, 0x67C) = 7;
        return;
    case 0:
    case 4:
    case 6:
        break;
    }
}
}
