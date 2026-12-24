/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_ov085_02226214(...);
void func_ov085_022261ec(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x7C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x7C)))->v();
    }
    func_ov085_02226214(arg0 + 0x1C);
}
}
