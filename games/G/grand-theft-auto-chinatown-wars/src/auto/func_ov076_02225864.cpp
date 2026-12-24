/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020b7bc4(...);
s32 func_020aa570(...);
void func_020a80cc(...);
extern M2C_UNK data_021ec7a8;

void func_ov076_02225864(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x238) != 0) {
        func_020b7bc4(arg0 + 0x238, 0);
        ((VC1 *) (((s8 *) arg0 + 0x238)))->v();
    }
    if (func_020aa570((s32) (arg0 + 0x22C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x22C)))->v();
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
}
}
