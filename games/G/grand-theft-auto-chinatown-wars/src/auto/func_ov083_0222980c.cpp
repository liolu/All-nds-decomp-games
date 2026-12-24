/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov083_02229834(...);
void func_ov083_02227388(...);
s32 func_020a74d8(...);
void func_ov083_0222980c(s32 arg0) {
    func_ov083_02229834(arg0);
    func_ov083_02227388(arg0);
    if (func_020a74d8(arg0 + 0x1c) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1c)))->v();
    }
}
}
