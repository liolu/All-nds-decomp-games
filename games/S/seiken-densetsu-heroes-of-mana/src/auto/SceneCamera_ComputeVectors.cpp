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
Fx Fx32_Mul(const Fx *a, Fx b);
Fx Fx32_DivTo(const Fx *a, s32 b);
s32 Vec3_Length(const V3 *v);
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
        return V3(Fx32_Mul(&x, s), Fx32_Mul(&y, s), Fx32_Mul(&z, s));
    }
    V3 operator/(s32 s) const {
        return V3(Fx32_DivTo(&x, s), Fx32_DivTo(&y, s), Fx32_DivTo(&z, s));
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
V3 Vec3_FromPolar(Fx b, Fx c);
V3 Vec3_Cross(const V3 &a, const V3 &b);
V3 Vec3_RotateY(const V3 &v, Fx a);
void SceneCamera_ComputeVectors(Cam *c);
}

void SceneCamera_ComputeVectors(Cam *c) {
    c->v38  = Vec3_FromPolar(c->fb4, c->fb0 - Fx(0x5A0000));
    c->v38  = c->v38 * c->fb8;
    c->v38  = c->v74 + c->v38;
    c->v5c  = c->v74 - c->v38;
    s16 len = Vec3_Length(&c->v5c);
    c->v5c  = c->v5c / len;
    c->v44  = Vec3_Cross(c->v5c, V3(0, 0x10000, 0));
    c->v50  = Vec3_Cross(c->v44, c->v5c);
    c->v80  = V3(Vec3_RotateY(V3(0x10000, 0, 0), c->fb0 - Fx(0x5A0000)));
    c->v8c  = V3(0, 0x10000, 0);
    c->v98  = V3(Vec3_RotateY(V3(0, 0, 0x10000), c->fb0 - Fx(0x5A0000)));
}
