/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
void func_ov150_02235298(s8 *arg0) {
    ((VC0 *) (arg0))->v();
    if ((M2C_FIELD(arg0, u8 *, 0x17D) != 1) && (M2C_FIELD(arg0, u8 *, 0x17C) != 1)) {
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) (2);
    }
}
}
