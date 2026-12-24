/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_020a719c(...);
void func_020ac720(...);
void func_ov012_02220ed4(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a719c(arg0 + 0x1C, 1);
        func_020ac720(arg0 + 0x1C, arg0 + 0x6C, 0x60D00000);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x91) = (s8) (0);
}
}
