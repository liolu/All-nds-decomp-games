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
void func_020a9648(S *, s32);
void func_020a9754(S *);
s32 func_020a97b8(S *);
s32 func_020b337c(s32);
s32 func_020b34a8(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        s32 r;
        func_020a9648(&s, i);
        r = func_020a97b8(&s);
        if (r != 1 && r != 2) {
        } else {
            if (((VC0 *) &s.o)->v5() != 0) {
                n += 2;
            } else {
                n += 1;
            }
        }
        func_020a9754(&s);
    }
    return n >= func_020b337c(1) * 4;
}
}
