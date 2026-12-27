#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c[4];
} T;
typedef struct {
    s32 v0;
    s32 v4;
} U;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
} Obj;
typedef struct {
    s32 g0;
    s32 g4;
} V;
void func_02146068(s32, T *);
void func_02147538(void);
void func_0214777c(Obj *, T *);
s32 func_02146dc4(Obj *, T *);
u8 *func_02146ffc(Obj *, T *, U *);
u8 *func_02145f78(u8 *, s32 *);
void func_02145eec(u8 *, s32 *);
void func_02146514(Obj *, T *, u8 *);
void func_021471d8(Obj *, s32, s32);
void func_0214786c(Obj *, T *, s32);
void func_02147234(Obj *self) {
    T t;
    V v;
    U u;
    u8 *p;
    func_02146068(self->f10, &t);
    if (t.b == 0) {
        func_02147538();
    }
    func_0214777c(self, &t);
    if (self->f0 != 0) {
        self->fc = 0;
    } else {
        self->fc = func_02146dc4(self, &t);
        if (self->fc == 0) {
            func_02147538();
        }
    }
    p    = func_02146ffc(self, &t, &u);
    u.v4 = p[1] | (p[2] << 8) | (p[3] << 16) | (p[4] << 24);
    func_02145eec(func_02145f78(p + 5, &v.g0), &v.g4);
    func_02146514(self, &t, p);
    func_021471d8(self, v.g4, u.v0);
    func_0214786c(self, &t, t.a + v.g0);
}
