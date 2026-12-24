/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_020a74b8(...);
s32 func_020aa690(...);
void func_020ad47c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r4;

    temp_r4 = (s32) (func_020a74b8(arg0));
    temp_r0 = (s32) (func_020aa690(arg1));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r0, u8 *, 8) + 1));
    }
    temp_r2                          = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1AC));
    M2C_FIELD(temp_r4, s32 *, 0x1AC) = (s32) (temp_r0);
    if (temp_r2 != 0) {
        M2C_FIELD(temp_r2, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r2, u8 *, 8) - 1));
        if ((M2C_FIELD(temp_r2, u8 *, 8) == 0) && (temp_r2 != 0)) {
            ((VC0 *) (temp_r2))->v();
        }
    }
}
}
