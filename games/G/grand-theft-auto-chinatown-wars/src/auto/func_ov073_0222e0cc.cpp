/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_ov073_02225d2c(...);
s32 _s32_div_f(...);
s32 func_ov073_02225070(...);
s32 func_020a74d8(...);
void func_020abc28(...);
void func_ov073_0222e0cc(s32 arg0, s32 arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x3B4) =
        (s32) (((s32) (M2C_FIELD(arg0, s32 *, 0x3B4)) % (s32) (func_ov073_02225d2c(arg0 + 0x39C))));
    if (func_020a74d8(func_ov073_02225070(arg0 + 0x39C, M2C_FIELD(arg0, s32 *, 0x3B4))) != 0) {
        {
            s32 *obj = (s32 *) func_ov073_02225070(arg0 + 0x39C, M2C_FIELD(arg0, s32 *, 0x3B4));
            ((VC0 *) (obj))->v();
        }
    }
    temp_r1                       = (s32) (M2C_FIELD(arg0, s32 *, 0x3B4));
    M2C_FIELD(arg0, s32 *, 0x3B4) = (s32) ((s32) (temp_r1 + 1));
    func_020abc28(func_ov073_02225070(arg0 + 0x39C, temp_r1), arg1);
}
}
