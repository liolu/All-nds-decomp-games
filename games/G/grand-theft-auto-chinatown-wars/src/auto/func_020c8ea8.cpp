/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v();
};
extern "C" {
s32 func_020caef0(...);
void func_020cae30(...);
void func_020c8ea8(s8 *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s16 *, 0x10) != -1) {
        temp_r1 = (s32) (M2C_FIELD((s8 *) func_020caef0(((VC0 *) (arg0))->v()), s32 *, 4));
        if ((s32) M2C_FIELD(arg0, s16 *, 0x10) > temp_r1) {
            M2C_FIELD(arg0, s16 *, 0x10) = (s16) ((s16) temp_r1);
        }
    }
    func_020cae30((s32) arg0, 3, 0);
    M2C_FIELD(arg0, s8 *, 0x12) = (s8) (0);
}
}
