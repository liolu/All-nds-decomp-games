#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 v5();
};
struct S {
    s32 a;
    s32 o;
    s32 c;
};
extern "C" {
void func_0209e764(S *, s32);
void func_0209e870(S *);
s32 func_0209e8d4(S *);
s32 func_020a84a0(s32);
s32 func_020a85cc(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        s32 r;
        func_0209e764(&s, i);
        r = func_0209e8d4(&s);
        if (r != 1 && r != 2) {
        } else {
            if (((VC0 *) &s.o)->v5() != 0) {
                n += 2;
            } else {
                n += 1;
            }
        }
        func_0209e870(&s);
    }
    return n >= func_020a84a0(1) * 4;
}
}
