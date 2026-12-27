#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual s32 v8();
};
extern "C" {
void func_02092db4(void *, s32);
void func_02092e24(void *);
}
struct T {
    s32 a;
    s32 vt;
    s32 b;
    inline T(s32 id) {
        func_02092db4(this, id);
    }
    inline ~T() {
        func_02092e24(this);
    }
};
static inline s32 check(s32 id) {
    T t(id);
    return ((VC *) &t.vt)->v8();
}
extern "C" s32 func_020d28bc(void) {
    s8 n = 0;
    if (check(0xa8)) {
        n++;
    }
    if (check(0xa9)) {
        n++;
    }
    if (check(0xaa)) {
        n++;
    }
    if (check(0xab)) {
        n++;
    }
    if (check(0xac)) {
        n++;
    }
    if (check(0xad)) {
        n++;
    }
    if (check(0xae)) {
        n++;
    }
    if (check(0xaf)) {
        n++;
    }
    return n;
}
