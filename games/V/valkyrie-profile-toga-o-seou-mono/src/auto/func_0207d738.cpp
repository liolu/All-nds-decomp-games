/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
void func_0207d738(s8 *arg0, s8 *arg1) {
    ((VC0 *) ((s8 *) (arg0) + 0x1C))->v();
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (0);
}
}
