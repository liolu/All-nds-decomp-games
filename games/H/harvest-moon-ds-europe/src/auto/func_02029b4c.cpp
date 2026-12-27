#include "m2c.h"
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
class Arr {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual C4 *v7(s32);
};
typedef struct L {
    void *vt;
    Arr *arr;
    s32 unk_8;
} L;
extern "C" void func_020b8c90(L *);
extern "C" void func_020202d4(L *);
extern "C" C4 *func_020b0258(void);
extern "C" C4 *func_020b026c(void);
extern "C" C4 *func_020b0280(void);
extern "C" {
s32 func_02029b4c(s32 arg0, s32 arg1, C4 *arg2) {
    L l;
    switch (arg1) {
        case 0:
            *arg2 = *func_020b0258();
            return 1;
        case 1:
            *arg2 = *func_020b026c();
            return 1;
        case 2:
            *arg2 = *func_020b0280();
            return 1;
        default:
            func_020b8c90(&l);
            *arg2 = *((Arr *) l.arr)->v7(arg1 - 3);
            func_020202d4(&l);
            return 1;
        case -1:
            return 0;
    }
}
}
