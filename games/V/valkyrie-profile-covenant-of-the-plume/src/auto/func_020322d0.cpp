/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Child {
    virtual void v00(void *d);
};

struct Base {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    Child *child;
};

extern "C" {
extern s32 data_020b33c0;
void func_020322d0(Base *arg0, s32 *arg1) {
    *arg1 = 0;
    if (arg0->child != 0) {
        arg0->child->v00(&data_020b33c0);
    }
    if (arg0 != 0) {
        arg0->v14();
    }
}
}
