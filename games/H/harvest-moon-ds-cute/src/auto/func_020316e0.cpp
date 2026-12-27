#include "m2c.h"
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
void func_02024df8(void *, void *, s32, s32, void *);
s32 func_0208bcd4(s32);
s32 func_0208bd04(s32);
void func_020317d0(void *, s32, s32, s32, s32, s32);
extern s32 data_0216f748;
extern s32 data_0216f754;
extern void *data_02176d10;
void func_020316e0(s8 *s, s32 x, s32 y) {
    void *t;
    void *p;
    s32 i;
    s32 a;
    if (*(s32 *) (s + 0xbd90) == 10000) {
        p = &data_0216f748;
    } else {
        p = &data_0216f754;
    }
    func_02024df8(s + 0x37F8, s + 0x3220, x + 6, y + 1, p);
    t = &data_02176d10;
    y += 3;
    for (i = (s32) ((((VT *) &t)->v2() / 36000) % 30); i >= 0; y += 3) {
        a = func_0208bcd4(i);
        func_020317d0(s, x, y, i, a, func_0208bd04(i));
        i--;
    }
}
}
