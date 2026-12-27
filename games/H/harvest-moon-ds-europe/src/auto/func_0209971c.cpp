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
extern s8 data_0218aa30[];
extern u8 *data_021c0e20;
void func_020991d0(void *);
void func_02139ec4(s32, void *, s32);
void func_0209971c() {
    Clock c;
    c.vt = data_0218aa30;
    S *s = (S *) (data_021c0e20 + 0x6228);
    if (((C *) &c)->v2() / 36000 % 30 != 0) {
        return;
    }
    s->old  = s->prev;
    s->prev = s->cur;
    func_020991d0(&s->cur);
    func_02139ec4(0, s, 0xF0);
}
}
