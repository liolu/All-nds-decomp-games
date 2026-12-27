/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_0218ac3c[], data_0218adc4[];
void func_02002228(s32, void *);
void func_020515e8(void *, s32, s32, s32, s32);
}
struct S {
    s32 v;
    u8 a;
    u8 b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b, u8 c) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = c;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" {
void *func_02052774(void *self, s32 t, s32 b) {
    func_020515e8(self, t, 0x33, b, 0);
    *(void **) self = data_0218ac3c;
    s32 v           = (s32) data_0218adc4;
    Msg m(v, 2, 1, 1);
    func_02002228(t, &m);
    return self;
}
}
