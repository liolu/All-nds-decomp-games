/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov025_02222b74(...);
s32 func_020a74d8(...);
void func_ov025_02223a3c(s32 arg0) {
    func_020af454(arg0);
    func_ov025_02222b74(arg0);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
}
}
