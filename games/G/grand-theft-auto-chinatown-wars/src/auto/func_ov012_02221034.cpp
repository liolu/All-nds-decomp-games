/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_ov012_02221034(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020ad194(arg0 + 0x1C);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x91) = (s8) (0);
}
}
