/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_020aced0(...);
void func_ov108_022277bc(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1));
    if (func_020a74d8(arg0 + 0x28) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad194(arg0 + 0x1C);
        func_020aced0(arg0 + 0x1C);
    }
}
}
