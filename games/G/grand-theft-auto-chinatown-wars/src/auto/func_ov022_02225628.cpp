/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ac9dc(...);
void func_ov022_02225628(s8 *arg0) {
    if (func_020a74d8(arg0 + 0x24) != 0) {
        if (func_020a6f30(arg0 + 0x24) != 0) {
            func_020ac9dc(arg0 + 0x24, 0x100000);
        }
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
