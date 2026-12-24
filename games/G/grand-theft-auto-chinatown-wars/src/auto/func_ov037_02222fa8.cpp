/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020af454(...);
void func_ov037_02222fa8(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    func_020af454((s32) arg0);
}
}
