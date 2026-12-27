#include "m2c.h"
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
extern C4 data_0215ebdc;
class Arr {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual C4 *v7(u32);
};
class L {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
    Arr *arr;
};
typedef struct LBuf {
    s32 w[2];
} LBuf;
extern "C" void func_020c3ca8(LBuf *);
extern "C" void func_02045ea0(LBuf *);
extern "C" u32 func_0201fa40(LBuf *, s32, s32);
static inline s32 inrange(L *l, u32 i) {
    return i < l->size();
}
extern "C" {
void func_021366a4(s32 arg0) {
    LBuf b;
    u32 i;
    C4 v;
    func_020c3ca8(&b);
    i = func_0201fa40(&b, arg0, 0);
    if (inrange((L *) &b, i)) {
        v = data_0215ebdc;
        do {
            *((L *) &b)->arr->v7(i) = v;
            i                       = func_0201fa40(&b, arg0, 0);
        } while (inrange((L *) &b, i));
    }
    func_02045ea0(&b);
}
}
