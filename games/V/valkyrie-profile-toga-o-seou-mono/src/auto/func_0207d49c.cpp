/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void func_0207d738(...);
void func_0207d49c(s8 *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r0 != 0) {
        func_0207d738(temp_r0, arg0);
    }
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
