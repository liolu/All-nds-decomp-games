/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
s32 func_ov153_02237948(...);
void func_ov153_022378f0(s8 *arg0) {
    ((VC0 *) (arg0))->v();
    if ((M2C_FIELD(arg0, u8 *, 0x459) != 1) && (M2C_FIELD(arg0, u8 *, 0x458) != 1) && (func_ov153_02237948((s32) arg0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (2);
    }
}
}
