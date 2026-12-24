/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov022_02227af0(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x3c) != 0) {
        func_020a72ac(arg0 + 0x3c, 0);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
}
}
