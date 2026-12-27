/* compiler: 2.0/base */
#include "m2c.h"
struct E {
    s16 id;
    s8 a, b;
};
struct D {
    u16 v;
};
struct F;
struct T {
    char *name;
    s32 count;
};
struct W {
    s32 v[6];
};
struct Rec {
    s32 id;
    E a[9];
    E b[9];
    E c[9];
    E d[9];
    u8 e[0x2D4 - 4 - 4 * 36];
};
struct Self {
    u8 p[0x1DB8];
    Rec rec[1];
};
extern "C" {
extern s32 data_0217c70c[];
extern const T data_02154dd4[];
extern s32 data_02154dd8[][2];
extern W data_02154e04;
void func_020c7724(F *);
void func_020c7734(F *, char *);
void func_020c7850(F *, s32, void *);
void func_020c77ac(F *);
u16 func_020a84f0(s32);
s32 func_02049290(Self *, E *, s32, s32, E *);
s32 func_02049400(Self *, E *, E *, s32, E *);
s32 func_02049520(Self *, E *, s32, u8 *);
s32 func_020b3428(D *);
s32 func_020b3454(D *);
void func_020495c0(Self *, u8 *, E *, s32, s32 *, s32 *);
}
struct F {
    s32 *vt;
    u8 pad[0x48];
    F() {
        vt = data_0217c70c;
        func_020c7724(this);
    }
    ~F() {
        vt = data_0217c70c;
        func_020c77ac(this);
    }
};
extern "C" s32 func_02049044(Self *self, s32 kind, s32 a2, s32 a3, s32 *o1, s32 *o2) {
    F f;
    func_020c7734(&f, data_02154dd4[kind].name);
    s32 cnt = data_02154dd4[kind].count;
    func_020c7850(&f, cnt * 0x2D4, self->rec);
    s32 i = 0;
    if (cnt > 0) {
        do {
            D d;
            E list[8];
            d.v   = func_020a84f0(self->rec[i].id);
            s32 n = func_02049290(self, list, a2, a3, self->rec[i].a);
            if (n < 0) {
                continue;
            }
            n = func_02049400(self, list, list, n, self->rec[i].b);
            if (n < 0) {
                continue;
            }
            n = func_02049400(self, list, list, n, self->rec[i].c);
            if (n < 0) {
                continue;
            }
            n = func_02049400(self, list, list, n, self->rec[i].d);
            if (n < 0) {
                continue;
            }
            if (!func_02049520(self, list, n, self->rec[i].e)) {
                continue;
            }
            *o1 = func_020b3428(&d);
            *o2 = func_020b3454(&d);
            func_020495c0(self, self->rec[i].e, list, n, o1, o2);
            return self->rec[i].id;
        } while (++i < data_02154dd4[kind].count);
    }
    W w = data_02154e04;
    return w.v[kind];
}
