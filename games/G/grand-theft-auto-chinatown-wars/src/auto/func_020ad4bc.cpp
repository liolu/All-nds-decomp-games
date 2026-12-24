/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_020a74b8(...);
void func_020ad4bc(s32 arg0) {
    s8 *temp_r0;
    s8 *temp_r3;

    temp_r0                          = (s8 *) ((s8 *) func_020a74b8(arg0));
    temp_r3                          = (s8 *) (M2C_FIELD(temp_r0, s8 **, 0x1AC));
    M2C_FIELD(temp_r0, s8 **, 0x1AC) = (s8 *) (NULL);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, u8 *, 8) = (u8) ((u8) (M2C_FIELD(temp_r3, u8 *, 8) - 1));
        if ((M2C_FIELD(temp_r3, u8 *, 8) == 0) && (temp_r3 != NULL)) {
            ((VC0 *) (temp_r3))->v();
        }
    }
}
}
