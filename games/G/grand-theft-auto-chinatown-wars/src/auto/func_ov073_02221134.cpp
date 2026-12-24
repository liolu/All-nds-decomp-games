/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov073_02221178(...);
void func_02016c80(...);
s32 func_020a74d8(...);
void func_ov073_022212c4(...);
void func_ov073_02221134(s8 *arg0) {
    if (0x10000 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_ov073_02221178((s32) arg0, 1);
        func_02016c80((s32) (arg0 + 0x98));
        if (func_020a74d8((s32) (arg0 + 0x74)) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x74)))->v();
        }
    } else {
        func_02016c80((s32) (arg0 + 0x98));
        func_ov073_022212c4((s32) arg0);
    }
}
}
