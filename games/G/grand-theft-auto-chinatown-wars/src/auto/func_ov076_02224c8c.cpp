/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020b8c48(...);
void func_020a7004(...);
void func_020a71f4(...);
void func_020bde44(...);
extern M2C_UNK data_021ebfe9;

void func_ov076_02224c8c(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x238) != 0) {
        func_020b8c48(arg0 + 0x238, 1);
        func_020a7004(arg0 + 0x238, 0, 0, 0,  0,  0,  1,  0,  0,  0);
        func_020a71f4(arg0 + 0x238, 1);
        ((VC0 *) (((s8 *) arg0 + 0x238)))->v();
        func_020bde44((s32) &data_021ebfe9, 0x96, 0);
    }
}
}
