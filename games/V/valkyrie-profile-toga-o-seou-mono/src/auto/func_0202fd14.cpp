/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Loader {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int load(int arg1, int arg2, s64 offset, s64 size, int arg5, int arg6, int arg7, int arg8);
};

int func_0202fd14(Loader *self, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6) {
    return self->load(arg1, arg2, 0, -1, arg3, arg4, arg5, arg6);
}
}
