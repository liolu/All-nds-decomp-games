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
void func_ov069_02223e1c(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x338) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x338)))->v();
    }
    if (func_020a74d8(arg0 + 0x330) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x330)))->v();
    }
}
}
