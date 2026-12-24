/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020ad640(...);
void func_020a7004(...);
void func_ov082_02223558(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x38) == 1) {
            func_020ad640(arg0 + 0x3C, 1);
            func_020a7004(arg0 + 0x3C, 0, 0, 0,  0,  0,  0,  0,  0,  0);
        }
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
