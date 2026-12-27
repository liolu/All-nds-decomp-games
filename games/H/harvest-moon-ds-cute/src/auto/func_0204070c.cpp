/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_02169ba0[], data_02171618[], data_02171674[];
extern const u8 data_02140888[];
void func_02002518(s32, void *);
void func_02041390(void *, s32, s32, s32, s32);
void func_0201ecf0(void *);
void func_02013ea0(void *);
void func_0201f444(void *);
void func_0201f478(void *, s32, s32);
void func_0201f0dc(void *, s32, s32, s32, s32);
void func_02013f90(void *, void *, s32);
void func_02040cd4(void *);
s32 func_02040d30(void *);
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
        p   = data_02169ba0;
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
    return data_02140888[i];
}
extern "C" {
u8 *func_0204070c(u8 *self, s32 t) {
    func_02041390(self, t, 0x3C, 9, 0);
    *(s8 **) self = data_02171618;
    func_0201ecf0(self + 0x1E38);
    func_02013ea0(self + 0x1E44);
    func_0201f444(self + 0x1E78);
    s32 v = (s32) data_02171674;
    Msg m(v, 0, 0, 0);
    func_02002518(t, &m);
    func_0201f478(self + 0x1E78, 3, 6);
    func_0201f0dc(self + 0x1E38, 0x17, 7, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02013f90(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    func_02040cd4(self);
    *(u16 *) (self + 0x1E84) = func_02040d30(self);
    *(u16 *) (self + 0x1E86) = look(*(u16 *) (self + 0x1E84));
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
}
