/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov102_02224e60(...);
void func_ov102_022254ac(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a72ac(...);
void func_ov102_0222546c(s32 arg0) {
    func_ov102_02224e60(arg0);
    func_ov102_022254ac(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
