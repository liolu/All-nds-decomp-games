/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a719c(...);
void func_ov063_02221458(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x54) = (s8) (1);
    if (func_020a74d8(arg0 + 0x28) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x28)))->v();
    }
    if (func_020a74d8(arg0 + 0x48) != 0) {
        if (func_020a6f30(arg0 + 0x48) != 0) {
            func_020a719c(arg0 + 0x48, 0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
}
}
