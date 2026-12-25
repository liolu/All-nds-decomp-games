/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v();
};
extern "C" {
void func_02031afc(s8 **arg0, s32 *arg1) {
    *arg1 = 0;
    ((VC1 *) (arg0))->v();
    if (arg0 == 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
