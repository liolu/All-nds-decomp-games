/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct V {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual s32 get();
};
typedef struct Buf {
    u8 pad[0x10];
    s32 cap;
    s32 len;
    u8 *data;
} Buf;
extern "C" {
u8 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(u8 *);
s32 WifiSetupNews_ResizeBuffer(Buf *self, V *v);
}
static inline void copy(u8 *d, u8 *s, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        *d++ = *s++;
    }
}
s32 WifiSetupNews_ResizeBuffer(Buf *self, V *v) {
    s32 nc;
    s32 n;
    u8 *nb;
    n = v->get();
    if (self->cap < n) {
        nc = self->cap + (self->cap >> 1);
        nc = nc > n ? nc : n;
        nb = MSL_OperatorNewArray(nc);
        copy(nb, self->data, self->len);
        MSL_OperatorDeleteArray(self->data);
        self->cap  = nc;
        self->data = nb;
    }
    self->len = n;
    return 1;
}
