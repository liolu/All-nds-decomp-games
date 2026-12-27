/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
extern "C" {
extern void *data_02174f6c[];
extern s32 data_0218a3ac[];
extern u8 data_0218a83c[];
void func_02026644(void *);
void func_0202665c(void *);
void func_02026678(void *, s32, s32);
s32 *func_020267f8(void *);
s32 *func_020ba4b8(void);
s32 func_020ba5cc(void);
}
class S {
public:
    void *vt;
    s32 x;
    S() {
        func_02026644(this);
    }
    ~S() {
        vt = data_02174f6c;
        func_0202665c(this);
    }
};
extern "C" {
s32 *func_020ba7c8(s32 arg0) {
    s32 i;
    s32 *t;
    if (func_020ba5cc() != -1) {
        return func_020ba4b8();
    }
    S s;
    func_02026678(&s, 0, 0xB);
    t = data_0218a3ac;
    for (i = 0; i < 0xEC; i++) {
        if (arg0 == t[i]) {
            return func_020267f8(&s);
        }
    }
    {
        s32 *q = (s32 *) data_0218a83c;
        return q;
    }
}
}
