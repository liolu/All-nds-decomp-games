/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov100_02224bc4(...);
s32 func_020aa570(...);
void func_ov100_02224180(s32 arg0) {
    func_020af454(arg0);
    func_ov100_02224bc4(arg0);
    M2C_FIELD(arg0, s8 *, 0x64) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x38) = (s8) (0);
    if (func_020aa570(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
}
}
