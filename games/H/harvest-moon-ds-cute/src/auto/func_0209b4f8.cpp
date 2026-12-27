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
void func_020911a4(S *, s32);
void func_020912b0(S *);
s32 func_02091314(S *);
s32 func_0209b3d0(s32);
s32 func_0209b4f8(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x38; i < 0x54; i++) {
        s32 r;
        func_020911a4(&s, i);
        r = func_02091314(&s);
        if (r != 1 && r != 2) {
        } else {
            if (((VC0 *) &s.o)->v5() != 0) {
                n += 2;
            } else {
                n += 1;
            }
        }
        func_020912b0(&s);
    }
    return n >= func_0209b3d0(1) * 4;
}
}
