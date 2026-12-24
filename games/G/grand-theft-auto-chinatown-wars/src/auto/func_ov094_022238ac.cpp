/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov094_0222329c(...);
void func_ov094_022238dc(...);
s32 func_020a74d8(...);
void func_ov094_022238ac(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_ov094_0222329c(arg0);
    } else {
        func_ov094_022238dc(arg0);
    }
    if (func_020a74d8(arg0 + 0x2CC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x2CC)))->v();
    }
}
}
