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
void func_020a72ac(...);
void func_ov089_022221ac(...);
void func_020a723c(...);
void func_020a7004(...);
void func_020a71f4(...);
void func_ov089_0222227c(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (arg1 != 0) {
        if (func_020a74d8(arg0 + 0x24) != 0) {
            func_020a72ac(arg0 + 0x24, 0);
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
        }
    } else {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >= 0x2B) {
            func_ov089_022221ac(arg0);
            return;
        }
        if (func_020a74d8(arg0 + 0x24) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x24)))->v();
        }
        if (func_020a74d8(arg0 + 0x1C) != 0) {
            func_020a723c(arg0 + 0x1C, 0);
            func_020a7004(arg0 + 0x1C, 0, 0, 0,  0,  0,  1,  0,  0,  0);
            func_020a71f4(arg0 + 0x1C, 1);
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
        }
    }
}
}
