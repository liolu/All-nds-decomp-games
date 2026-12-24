/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);                                

void func_ov009_02222b80(M2C_UNK (***arg0)()) {
    if (func_020a74d8() != 0) {
        ((VC0 *) (arg0))->v();
    }
}
}
