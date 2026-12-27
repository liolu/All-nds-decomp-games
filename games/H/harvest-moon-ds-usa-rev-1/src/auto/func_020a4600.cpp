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
extern s8 data_02195b68[];
extern u8 *data_021cba20;
void func_020a40b4(void *);
void func_02144494(s32, void *, s32);
void func_020a4600() {
    Clock c;
    c.vt = data_02195b68;
    S *s = (S *) (data_021cba20 + 0x6228);
    if (((C *) &c)->v2() / 36000 % 30 != 0) {
        return;
    }
    s->old  = s->prev;
    s->prev = s->cur;
    func_020a40b4(&s->cur);
    func_02144494(0, s, 0xF0);
}
}
