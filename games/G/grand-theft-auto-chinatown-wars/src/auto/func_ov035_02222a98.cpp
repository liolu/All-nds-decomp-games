/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a6a3c(...);
void func_ov035_02222a98(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020a6a3c(arg0 + 0x30);
        ((VC0 *) (((s8 *) arg0 + 0x30)))->v();
    }
}
}
