/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_02059d6c(s32 arg0, s32 arg1, s8 *arg2) {
    s32 temp_r0;

    if (arg1 != 3) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    temp_r0                   = (s32) (M2C_FIELD(arg2, s32 *, 4) - 1);
    M2C_FIELD(arg2, s32 *, 4) = (s32) (temp_r0);
    if (temp_r0 != 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    ((VC0 *) (arg2))->v();
}
}
