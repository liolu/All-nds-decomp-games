/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void v(s32);
};
extern "C" {
s32 func_02042174(...);
void func_0205f1e0(s8 *arg0, s32 arg1) {
    u32 var_r4;
    s8 **temp_r0;

    var_r4 = (u32) (0);
    while (var_r4 < 3U) {
        temp_r0 = (s8 **) (*(s32 *) (M2C_FIELD(arg0, s32 *, 0x1A4) + (var_r4 * 4)));
        if (temp_r0 != 0) {
            ((VC0 *) (temp_r0))->v((s32) (arg1));
        }
        var_r4 = (u32) ((u32) (u8) (var_r4 + 1));
    }
    if (func_02042174(M2C_FIELD(arg0, s32 *, 0x24), arg1) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x28) = (s8) (1);
}
}
