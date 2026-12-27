#include "m2c.h"
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
class L {
public:
    virtual void v0();
    virtual void v1();
    virtual u32 size();
    s32 unk_4;
    s32 unk_8;
};
typedef struct LBuf {
    s32 w[3];
} LBuf;
typedef struct S {
    u8 unk_0[0x5DC8];
    s8 vals[1];
} S;
extern "C" void func_020b8c90(LBuf *);
extern "C" void func_020202d4(LBuf *);
extern "C" void func_0204686c(S *, u32, C4 *);
static inline s32 inrange(u32 i) {
    LBuf b;
    s32 r;
    func_020b8c90(&b);
    r = i < ((L *) &b)->size() + 0xA5;
    func_020202d4(&b);
    return r;
}
extern "C" {
void func_02046cc4(S *arg0, C4 *arg1, s32 arg2) {
    u32 i;
    C4 c;
    if (arg1->a == -1) {
        return;
    }
    for (i = 3; inrange(i); i++) {
        func_0204686c(arg0, i, &c);
        if (c.a == arg1->a && c.b == arg1->b) {
            arg0->vals[i] = (s8) arg2;
        }
    }
}
}
