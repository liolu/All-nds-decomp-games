/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_01ff95a0(...);
void func_02004788(s32 arg0, s32 arg1, s8 *arg2) {
    s8 **temp_r0;
    s8 *temp_r1;

    temp_r0                        = (s8 **) ((s8 **) func_01ff95a0(arg0, arg1));
    M2C_FIELD(arg2, u16 *, 0xA)    = (u16) ((u16) M2C_FIELD(*temp_r0, u16 *, 0xA));
    temp_r1                        = (s8 *) (*temp_r0);
    *temp_r0                       = arg2;
    M2C_FIELD(temp_r1, s16 *, 0xA) = (s16) (0);
    if (temp_r1 != NULL) {
        ((VC0 *) (temp_r1))->v();
    }
}
}
