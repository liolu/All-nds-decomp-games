/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a1664(...);
s32 func_020a74d8(...);
void func_ov063_02225da4(s32 arg0) {
    func_020af454(arg0);
    func_020a1664(arg0 + 0x24, 0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
