/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov105_02225a24(...);
s32 func_020a74d8(...);
void func_ov105_02225f34(s32 arg0) {
    func_020af454(arg0);
    func_ov105_02225a24(arg0);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
