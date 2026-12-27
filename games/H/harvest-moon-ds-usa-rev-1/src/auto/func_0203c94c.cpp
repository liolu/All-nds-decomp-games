#include "m2c.h"
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
void func_0202cc08(void *, void *, s32, s32, void *);
s32 func_020a4164(s32);
s32 func_020a4194(s32);
void func_0203ca3c(void *, s32, s32, s32, s32, s32);
extern s32 data_0218883c;
extern s32 data_02188848;
extern void *data_02195b68;
void func_0203c94c(s8 *s, s32 x, s32 y) {
    void *t;
    void *p;
    s32 i;
    s32 a;
    if (*(s32 *) (s + 0xbabc) == 10000) {
        p = &data_0218883c;
    } else {
        p = &data_02188848;
    }
    func_0202cc08(s + 0x37F8, s + 0x3220, x + 6, y + 1, p);
    t = &data_02195b68;
    y += 3;
    for (i = (s32) ((((VT *) &t)->v2() / 36000) % 30); i >= 0; y += 3) {
        a = func_020a4164(i);
        func_0203ca3c(s, x, y, i, a, func_020a4194(i));
        i--;
    }
}
}
