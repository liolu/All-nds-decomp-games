/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32, s32);
};
extern "C" {
void func_020336b8(s8 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    *arg3 = 0;
    if (M2C_FIELD(arg0, s8 ***, 0x28) == 0) {
        *arg3 = -1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0);
    ((VC0 *) (M2C_FIELD(arg0, s8 ***, 0x28)))->v((s32) (arg1), (s32) (arg2), (s32) (arg3));
}
}
