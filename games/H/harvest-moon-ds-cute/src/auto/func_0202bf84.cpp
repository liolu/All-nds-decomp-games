#include "m2c.h"
extern "C" {
extern s32 func_02092db4(void *, s32);
extern void func_02092e24(void *);
extern s32 func_02093728(s32);
}
class V {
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
struct O {
    s32 a;
    s32 vt;
    s32 c;
};
extern "C" void func_0202bf84(s32 *s, s32 *a, s32 *b) {
    s32 i;
    s32 n = 0;
    s32 j;
    s32 m;
    for (i = 0x54; i < 0xb0; i++) {
        O o;
        func_02092db4(&o, i);
        s32 r = ((V *) &o.vt)->v8();
        func_02092e24(&o);
        if (r != 0) {
            s[n++] = i;
        }
    }
    *a = n;
    m  = 0;
    for (j = 0xaf; j <= 0xb7; j++) {
        if (func_02093728(j) != 0) {
            m++;
        }
    }
    *b = m;
}
