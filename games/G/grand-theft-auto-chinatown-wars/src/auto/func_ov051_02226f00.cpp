/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov051_02226f00(s32 arg0, s32 arg1) {
    if (func_020aa570(arg0 + 0x30) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x30)))->v();
    }
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x3C, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
