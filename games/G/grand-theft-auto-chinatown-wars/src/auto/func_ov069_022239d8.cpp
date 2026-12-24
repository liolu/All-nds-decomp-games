/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ad4bc(...);
void func_ov069_022239d8(s32 arg0) {
    func_020af454(arg0);
    if ((func_020a74d8(arg0 + 0x28) != 0) && (func_020a6f30(arg0 + 0x28) != 0)) {
        func_020ad4bc(arg0 + 0x28);
        ((VC0 *) (((s8 *) arg0 + 0x28)))->v();
    }
}
}
