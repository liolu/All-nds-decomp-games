#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
    u32 get() {
        return ((C *) this)->v2();
    }
};
struct P {
    s32 a, b;
};
struct S {
    u8 pad[0x100];
    P cur, prev, old;
};
extern "C" {
extern s8 data_02176d10[];
extern u8 *data_021cf9ac;
void func_0208bc24(void *);
void func_0212d974(s32, void *, s32);
void func_0208c170() {
    Clock c;
    c.vt = data_02176d10;
    S *s = (S *) (data_021cf9ac + 0x62b8);
    if (((C *) &c)->v2() / 36000 % 30 != 0) {
        return;
    }
    s->old  = s->prev;
    s->prev = s->cur;
    func_0208bc24(&s->cur);
    func_0212d974(0, s, 0xF0);
}
}
