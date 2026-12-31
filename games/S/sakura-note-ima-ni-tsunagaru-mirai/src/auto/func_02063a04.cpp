/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual s32 v();
};
extern "C" {
s32 func_020635b8(void *a, s32 b);
s32 func_02057e2c(void *a);

s32 func_02063a04(void *arg0) {
    s32 i;
    s32 r4;
    s32 v;

    i = 0;
    do {
        if (func_020635b8(arg0, i) == 0x3F) {
            r4 = func_02057e2c(arg0);
            v = ((VC0 *) arg0)->v();
            if (r4 < v / 10) {
                return i;
            }
            break;
        }
        i++;
    } while (i < 3);
    return -1;
}
}
