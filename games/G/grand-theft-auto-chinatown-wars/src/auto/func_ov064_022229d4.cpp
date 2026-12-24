/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov064_02222588(...);
void func_ov064_022229d4(s32 arg0) {
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_ov064_02222588(arg0);
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
}
}
