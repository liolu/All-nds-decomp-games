/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020a71f4(...);
void func_02016c80(...);
void func_ov057_02225460(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (0);
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a71f4(arg0 + 0x20, 1);
        ((VC0 *) (((s8 *) arg0 + 0x20)))->v();
    }
    func_02016c80(arg0 + 0x28);
}
}
