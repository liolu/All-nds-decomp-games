/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_ov083_022260dc(...);
void func_ov083_0222855c(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x64) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x64)))->v();
    }
    func_ov083_022260dc(arg0, 0, arg1);
    func_ov083_022260dc(arg0, 1, arg1);
}
}
