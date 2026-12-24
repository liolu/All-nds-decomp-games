/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov010_022212e8(...);
s32 func_020a74d8(...);
void func_ov010_022212c0(s32 arg0, s32 arg1) {
    func_ov010_022212e8(arg0);
    if ((arg1 != 0) && (func_020a74d8(arg0 + 0x24) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
