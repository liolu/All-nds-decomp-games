#include "m2c.h"

struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual s32 f6(void *, s32, s32);
};

struct Self {
    u8 pad[0x44];
    s32 cap;
    s32 cnt;
    s32 *data;
};

extern "C" void *func_0202f470(s32);
extern "C" void func_0202f49c(void *);
extern "C" void func_ov004_020c23f0(Self *, s32);

extern "C" void func_ov004_020c2538(Self *self, VA *obj, s32 a2, s32 a3) {
    s32 r;
    s32 *nar;
    s32 *dst;
    s32 *src;
    s32 cnt;
    s32 i;
    s32 need;
    s32 n;

    r    = obj->f6(self, a2, a3);
    need = self->cnt + 1;
    if (self->cap < need) {
        n = self->cap + (self->cap >> 1);
        if (n <= need) {
            n = need;
        }
        nar = (s32 *) func_0202f470(n << 2);
        cnt = self->cnt;
        dst = nar;
        src = self->data;
        for (i = 0; i < cnt; i++) {
            *dst++ = *src++;
        }
        func_0202f49c(self->data);
        self->cap  = n;
        self->data = nar;
    }
    self->data[self->cnt++] = r;
    func_ov004_020c23f0(self, r);
}