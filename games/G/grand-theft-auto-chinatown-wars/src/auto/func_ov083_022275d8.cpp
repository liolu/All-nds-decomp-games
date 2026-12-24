/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_020a74f0(...);
void func_020ad6bc(...);
void func_ov083_022275d8(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (func_020a74f0(arg0 + 0x1C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
            return;
        }
        func_020ad6bc(arg0 + 0x1C);
    }
}
}
