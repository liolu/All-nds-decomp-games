/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_ov069_02223b28(s32 arg0) {
    func_020af454(arg0);
    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (1);
}
}
