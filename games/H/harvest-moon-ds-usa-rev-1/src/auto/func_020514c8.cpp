/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217f588[], data_0218d690[], data_0218d6ec[];
extern const u8 data_02158020[];
void func_02002228(s32, void *);
void func_0205214c(void *, s32, s32, s32, s32);
void func_02025050(void *);
void func_02018140(void *);
void func_02025978(void *);
void func_020259ac(void *, s32, s32);
void func_020254d8(void *, s32, s32, s32, s32);
void func_02018230(void *, void *, s32);
void func_02051a90(void *);
s32 func_02051aec(void *);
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
        p   = data_0217f588;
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
    return data_02158020[i];
}
extern "C" {
u8 *func_020514c8(u8 *self, s32 t) {
    func_0205214c(self, t, 0x3C, 9, 0);
    *(s8 **) self = data_0218d690;
    func_02025050(self + 0x1E38);
    func_02018140(self + 0x1E44);
    func_02025978(self + 0x1E78);
    s32 v = (s32) data_0218d6ec;
    Msg m(v, 0, 0, 0);
    func_02002228(t, &m);
    func_020259ac(self + 0x1E78, 3, 6);
    func_020254d8(self + 0x1E38, 0x17, 7, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02018230(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    func_02051a90(self);
    *(u16 *) (self + 0x1E84) = func_02051aec(self);
    *(u16 *) (self + 0x1E86) = look(*(u16 *) (self + 0x1E84));
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
}
