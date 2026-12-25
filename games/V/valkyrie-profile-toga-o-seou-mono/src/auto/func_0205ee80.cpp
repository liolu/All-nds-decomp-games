/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Child {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg1);
};

struct Manager {
    /* 0x00 */ int unk_00[5];
    /* 0x14 */ Child child;
};

extern "C" {
extern Manager *data_020b8bac;

void func_0205ee80(void) {
    if (data_020b8bac != 0) {
        data_020b8bac->child.destroy(0);
        data_020b8bac = 0;
    }
}
}
