/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aac08(...);
void func_020aabd0(...);
void func_ov074_022297f0(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov074_0222978c(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020aac08(arg0 + 0x44) != 0) {
        func_020aabd0(arg0 + 0x44);
    }
    func_ov074_022297f0(arg0);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
