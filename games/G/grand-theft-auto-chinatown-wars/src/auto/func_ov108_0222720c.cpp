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
void func_020ad640(...);
void func_ov108_0222720c(s8 *arg0) {
    if (func_020a74d8(arg0 + 0xEC) != 0) {
        func_020ad640(arg0 + 0xEC, 1);
        ((VC1 *) (((s8 *) arg0 + 0xEC)))->v();
    }
    if (func_020a74d8((s32) (arg0 + 0x118)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x118)))->v();
    }
}
}
