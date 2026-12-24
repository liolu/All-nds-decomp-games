/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_ov104_022230c0(...);
void func_ov104_02226e30(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x38)))->v();
    }
    func_ov104_022230c0(arg0, arg1);
}
}
