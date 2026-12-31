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
void func_ov000_021d1564(...);
void func_02059774(...);
s32 func_020598f0(...);
void func_0205f68c(...);
void func_0205f6c8(...);
void func_02057e0c(...);
void func_ov000_021d24b8(s8 *arg0) {
    s32 temp_r1;

    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x67C));
    switch (temp_r1) {                              
    case 1:
        M2C_FIELD(arg0, u16 *, 0x764) = (u16) ((u16) (M2C_FIELD(arg0, u16 *, 0x764) & ~0x10));
        func_ov000_021d1564(arg0, 5);
        func_02059774(arg0);
        M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) (0);
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (3);
        
    case 3:
        M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x7A8) + 1));
        if ((func_020598f0(arg0, 1) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x7A8) < 0x78)) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (5);
        return;
    case 5:
        func_0205f68c(arg0, 1);
        func_0205f6c8(arg0, 0);
        ((VC0 *) (arg0))->v();
        func_02057e0c(arg0);
        M2C_FIELD(arg0, s32 *, 0x67C) = (s32) (7);
        return;
    }
}
}
