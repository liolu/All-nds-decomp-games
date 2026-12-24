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
void func_020af454(...);
s32 func_02016cd0(...);
void func_02016c80(...);
void func_ov083_022239dc(s32 arg0) {
    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    if (func_02016cd0(arg0 + 0x5C) != 0) {
        func_02016c80(arg0 + 0x5C);
    }
}
}
