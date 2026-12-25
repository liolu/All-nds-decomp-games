/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

class Obj {
public:
    virtual void f0();
    virtual void f1();
    virtual s64 f2(s32 idx);
};

extern "C" {
s32 func_0204cb8c(Obj *arg0, s32 arg1);
}

extern "C" s32 func_0204cb8c(Obj *arg0, s32 arg1) {
    s32 i;
    s64 v;

    i = 0;
    while (1) {
        v = arg0->f2(i);
        if (arg1 == (u16) (v & 0xFFFF)) {
            return 1;
        }
        if (arg1 == (u16) ((v >> 16) & 0xFFFF)) {
            return 1;
        }
        if (v == 0xF00E) {
            return 0;
        }
        i++;
    }
}
