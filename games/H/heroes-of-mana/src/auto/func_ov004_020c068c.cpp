/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
};

struct V3;

extern "C" {
Fx func_ov004_020b9490(const Fx *a, Fx b);
Fx func_ov004_020b94e0(const Fx *a, s32 b);
s32 func_ov004_020b9554(const V3 *v);
}

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    V3(s32 a, s32 b, s32 c) {
        x.v = a;
        y.v = b;
        z.v = c;
    }
    V3(const V3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    V3 operator+(const V3 &b) const {
        return V3(x + b.x, y + b.y, z + b.z);
    }
    V3 operator-(const V3 &b) const {
        return V3(x - b.x, y - b.y, z - b.z);
    }
    V3 operator*(Fx s) const {
        return V3(func_ov004_020b9490(&x, s), func_ov004_020b9490(&y, s), func_ov004_020b9490(&z, s));
    }
    V3 operator/(s32 s) const {
        return V3(func_ov004_020b94e0(&x, s), func_ov004_020b94e0(&y, s), func_ov004_020b94e0(&z, s));
    }
};

struct Cam {
    void *vtbl;
    s32 unk_04[12];
    u8 dirty;
    u8 unk_35[3];
    V3 v38;
    V3 v44;
    V3 v50;
    V3 v5c;
    V3 v68;
    V3 v74;
    V3 v80;
    V3 v8c;
    V3 v98;
    V3 va4;
    Fx fb0;
    Fx fb4;
    Fx fb8;
};

extern "C" {
V3 func_ov004_020b92b4(Fx b, Fx c);
V3 func_ov004_020b9640(const V3 &a, const V3 &b);
V3 func_ov004_020b939c(const V3 &v, Fx a);
void func_ov004_020c068c(Cam *c);
}

void func_ov004_020c068c(Cam *c) {
    c->v38  = func_ov004_020b92b4(c->fb4, c->fb0 - Fx(0x5A0000));
    c->v38  = c->v38 * c->fb8;
    c->v38  = c->v74 + c->v38;
    c->v5c  = c->v74 - c->v38;
    s16 len = func_ov004_020b9554(&c->v5c);
    c->v5c  = c->v5c / len;
    c->v44  = func_ov004_020b9640(c->v5c, V3(0, 0x10000, 0));
    c->v50  = func_ov004_020b9640(c->v44, c->v5c);
    c->v80  = V3(func_ov004_020b939c(V3(0x10000, 0, 0), c->fb0 - Fx(0x5A0000)));
    c->v8c  = V3(0, 0x10000, 0);
    c->v98  = V3(func_ov004_020b939c(V3(0, 0, 0x10000), c->fb0 - Fx(0x5A0000)));
}
