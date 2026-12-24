/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a8444(...);
s32 func_020a74d8(...);
void func_020abf64(...);
extern M2C_UNK data_021ec7a8;

void func_ov055_02221d2c(s8 *arg0) {
    func_020a8444((s32) &data_021ec7a8);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020abf64(arg0 + 0x34, 1);
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
