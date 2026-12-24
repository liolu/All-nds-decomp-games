/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020af454(...);
void func_020ac094(...);
void func_020ace88(...);
void func_ov078_022256ac(s32 arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020af454(arg0);
        ((VC0 *) ((M2C_UNK *) arg0))->v();
        func_020ac094(arg0 + 0x1C, 4);
        func_020ace88(arg0 + 0x1C, 6);
        func_020ace88(arg0 + 0x1C, 0xD);
        func_020ace88(arg0 + 0x1C, 0x13);
    }
}
}
