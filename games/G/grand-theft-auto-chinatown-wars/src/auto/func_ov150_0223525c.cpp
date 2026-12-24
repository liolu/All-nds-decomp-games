/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v();
};
extern "C" {
extern M2C_UNK data_021e23bc;

void func_ov150_0223525c(s8 *arg0) {
    s32 var_r0;

    ((VC0 *) (arg0))->v();
    if (M2C_FIELD(&data_021e23bc, s32 *, 0x34) == 3) {
        if ((M2C_FIELD(arg0, u8 *, 0x17D) == 1) || (M2C_FIELD(arg0, u8 *, 0x17C) == 1)) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        if (var_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) (4);
        }
    }
}
}
