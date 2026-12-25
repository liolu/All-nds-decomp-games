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
    virtual void v(s32);
};
extern "C" {
void func_0204f954(...);
void func_02071a2c(s32 arg0, s32 arg1) {
    func_0204f954(arg1);
    ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0));
}
}
