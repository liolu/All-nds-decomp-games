/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_02174b3c[], data_02182530[], data_0218258c[];
extern const u8 data_0214d4fc[];
void func_020022e8(s32, void *);
void func_02053218(void *, s32, s32, s32, s32);
void func_02025d1c(void *);
void func_02018d34(void *);
void func_02026644(void *);
void func_02026678(void *, s32, s32);
void func_020261a4(void *, s32, s32, s32, s32);
void func_02018e24(void *, void *, s32);
void func_02052b5c(void *);
s32 func_02052bb8(void *);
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
        p   = data_02174b3c;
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
static inline u16 look(u16 i) {
    return data_0214d4fc[i];
}
extern "C" {
u8 *func_02052594(u8 *self, s32 t) {
    func_02053218(self, t, 0x3C, 9, 0);
    *(s8 **) self = data_02182530;
    func_02025d1c(self + 0x1E38);
    func_02018d34(self + 0x1E44);
    func_02026644(self + 0x1E78);
    s32 v = (s32) data_0218258c;
    Msg m(v, 0, 0, 0);
    func_020022e8(t, &m);
    func_02026678(self + 0x1E78, 3, 6);
    func_020261a4(self + 0x1E38, 0x17, 7, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02018e24(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    func_02052b5c(self);
    *(u16 *) (self + 0x1E84) = func_02052bb8(self);
    *(u16 *) (self + 0x1E86) = look(*(u16 *) (self + 0x1E84));
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
}
