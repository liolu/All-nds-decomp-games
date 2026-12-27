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
extern "C" void func_020ab188(L *);
extern "C" void func_02019ba8(L *);
extern "C" C4 *func_020a34a8(void);
extern "C" C4 *func_020a34bc(void);
extern "C" C4 *func_020a34d0(void);
extern "C" s32 func_02064a50(void *, s32);
extern "C" {
s32 func_02064880(void *arg0, s32 arg1, C4 *arg2) {
    L l;
    switch (arg1) {
        case 0:
            *arg2 = *func_020a34a8();
            return 1;
        case 1:
            *arg2 = *func_020a34bc();
            return 1;
        case 2:
            *arg2 = *func_020a34d0();
            return 1;
    }
    if (arg1 == -1) {
        return 0;
    }
    func_020ab188(&l);
    *arg2 = *l.arr->v7(func_02064a50(arg0, arg1));
    func_02019ba8(&l);
    return 1;
}
}
