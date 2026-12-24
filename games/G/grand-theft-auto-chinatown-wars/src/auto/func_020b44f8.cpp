/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020a74b8(...);
void func_0201115c(...);
extern M2C_UNK data_021818e4;

void func_020b44f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = (s32) (func_020a74b8(arg1));
    var_r4 = (s32) (temp_r0);
    if ((var_r4 == 0) || ((u32) (((VC0 *) ((M2C_UNK *)temp_r0))->v() - 4) > 0x4CU)) {
        var_r4 = (s32) (0);
    }
    func_0201115c((s32) &data_021818e4, arg2, (s32) M2C_FIELD(var_r4, u16 *, 0x54), 1,  (s32) (u8) arg3,  arg4);
}
}
