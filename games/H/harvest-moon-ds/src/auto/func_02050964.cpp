/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_0218aa64[], data_0218aac0[];
extern const u8 data_02155270[];
void func_02002228(s32, void *);
void func_020515e8(void *, s32, s32, s32, s32);
void func_02024720(void *);
void func_02017814(void *);
void func_02025048(void *);
void func_0202507c(void *, s32, s32);
void func_02024ba8(void *, s32, s32, s32, s32);
void func_02017904(void *, void *, s32);
void func_02050f2c(void *);
s32 func_02050f88(void *);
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
static inline u16 look(u16 i) {
    return data_02155270[i];
}
extern "C" {
u8 *func_02050964(u8 *self, s32 t) {
    func_020515e8(self, t, 0x3C, 9, 0);
    *(s8 **) self = data_0218aa64;
    func_02024720(self + 0x1E38);
    func_02017814(self + 0x1E44);
    func_02025048(self + 0x1E78);
    s32 v = (s32) data_0218aac0;
    Msg m(v, 0, 0, 0);
    func_02002228(t, &m);
    func_0202507c(self + 0x1E78, 3, 6);
    func_02024ba8(self + 0x1E38, 0x17, 7, (u16) (*(u16 *) (self + 0x1E00) + *(u16 *) (self + 0x1E02)), 4);
    func_02017904(self + 0x1E44, self + 0x1E38, 0);
    *(s32 *) (self + 0x1E48) = 0x5000;
    *(s32 *) (self + 0x1E4C) = 0x5000;
    func_02050f2c(self);
    *(u16 *) (self + 0x1E84) = func_02050f88(self);
    *(u16 *) (self + 0x1E86) = look(*(u16 *) (self + 0x1E84));
    *(s32 *) (self + 0x1E74) = 0;
    return self;
}
}
