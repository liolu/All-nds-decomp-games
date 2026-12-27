/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
extern "C" {
extern void *data_0217f9ac[];
extern s32 data_02195480[];
extern u8 data_02195910[];
void func_02025978(void *);
void func_02025990(void *);
void func_020259ac(void *, s32, s32);
s32 *func_02025b2c(void *);
s32 *func_020c5394(void);
s32 func_020c54a8(void);
}
class S {
public:
    void *vt;
    s32 x;
    S() {
        func_02025978(this);
    }
    ~S() {
        vt = data_0217f9ac;
        func_02025990(this);
    }
};
extern "C" {
s32 *func_020c56a4(s32 arg0) {
    s32 i;
    s32 *t;
    if (func_020c54a8() != -1) {
        return func_020c5394();
    }
    S s;
    func_020259ac(&s, 0, 0xB);
    t = data_02195480;
    for (i = 0; i < 0xEC; i++) {
        if (arg0 == t[i]) {
            return func_02025b2c(&s);
        }
    }
    {
        s32 *q = (s32 *) data_02195910;
        return q;
    }
}
}
