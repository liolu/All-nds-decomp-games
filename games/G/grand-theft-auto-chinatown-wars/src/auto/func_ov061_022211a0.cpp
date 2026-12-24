/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a719c(...);
void func_020ad1d0(...);
void func_ov061_022211a0(s8 *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a719c(arg0 + 0x1C, 0);
        func_020ad1d0(arg0 + 0x1C);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
