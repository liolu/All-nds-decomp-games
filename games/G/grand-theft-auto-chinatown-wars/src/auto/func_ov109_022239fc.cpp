/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020acb10(...);
void func_020acd88(...);
void func_020a719c(...);
void func_ov109_022239fc(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020acb10(arg0 + 0x1C) != 0) {
            func_020acd88(arg0 + 0x1C);
        }
        func_020a719c(arg0 + 0x1C, 0);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
