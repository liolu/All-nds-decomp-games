/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx;
extern "C" Fx Fx32_DivTo(const Fx &a, s32 b);

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
    Fx operator/(s32 b) const {
        return Fx32_DivTo(*this, b);
    }
    Fx operator-() const {
        return Fx(-v);
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {}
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
    V3(const V3 &o) :
        x(o.x),
        y(o.y),
        z(o.z) {}
    V3 operator-(const V3 &b) const {
        return V3(x - b.x, y - b.y, z - b.z);
    }
    V3 operator/(s32 b) const {
        return V3(x / b, y / b, z / b);
    }
    V3 operator-() const {
        return V3(-x, -y, -z);
    }
};

struct M {
    V3 a[3];
};

struct Col {
    u8 r, g, b, a;
    Col() {}
};

struct VA {
    virtual void f0();
    virtual void f1();
    virtual void f2(s32);
    virtual void f3();
    virtual void f4(const Col &);
    virtual void f5();
    virtual void f6(const V3 &);
    virtual void f7();
    virtual void f8(const V3 &);
    virtual void f9();
    virtual void f10(const V3 &);
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16(const M &);
    virtual void f17();
    virtual void f18();
    virtual s32 f19();
    virtual s32 f20();
    virtual void f21();
};

struct VD {
    virtual void f0();
    virtual void f1();
    virtual Col f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
};

struct VE {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
};

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
    u8 unk_4[0x10];
    s32 id;
    M m;
    VA *s3c;
    s32 cnt;
    VD *s44;
    VE *s48;
    V3 pos;
    void *s58;
    void *s5c;
    void *s60;
};

extern "C" {
Fx Fx32_Atan2Deg(Fx x, Fx y, Fx z);
Fx Fx32_Mul(const Fx &a, Fx b);
s32 Vec3_Length(const V3 *);
s32 Vec3_LengthSquaredInt(const V3 *);
V3 Vec3_Cross(const V3 &a, const V3 &b);
void Mtx33_Identity(M *);
void Mtx33_SetRow(M *, s32, const V3 &);
M Mtx33_Transpose(const M &);
V3 Mtx33_TransformVec3(const M &, const V3 &);
V3 SceneCamera_GetRight(s32);
V3 SceneCamera_GetUp(s32);
V3 SceneCamera_GetForward(s32);
s32 BattleScene_GetCamera(void *);
V3 ObjMotion_GetPosition(VE *);
V3 ObjMotion_GetRotation(VE *);
V3 ObjMotion_GetScale(VE *);
void GlowEffect_Update(void *);
s32 NceMotionEventData_GetAnimPickMode(s32);
void NceMotionEventData_GetAnimRange(s32 *, s32);
s32 NceMotionEventData_GetAnimStep(s32);
s32 NceMotionEventData_GetFlag91(s32);
s32 NceMotionEventData_GetFlag92(s32);
s32 Fx32_Mod(s32, s32);
s32 Math_RandomRange(s32, s32);
void TrailEffect_Update(void *);
}

static inline void LookAt(M *m, V3 *d) {
    s16 s  = Vec3_Length(d);
    V3 fwd = *d / s;
    V3 up;
    up.x.v = 0;
    up.y.v = 0;
    up.z.v = 0;
    if (Fx32_Mul(fwd.y, fwd.y).v < 0xFFF9) {
        up = -Vec3_Cross(V3(0, 0x10000, 0), fwd);
    } else {
        up.x.v = 0x10000;
        up.y.v = 0;
        up.z.v = 0;
    }
    V3 side = Vec3_Cross(up, fwd);
    Mtx33_Identity(m);
    Mtx33_SetRow(m, 0, up);
    Mtx33_SetRow(m, 1, fwd);
    Mtx33_SetRow(m, 2, side);
}

extern "C" void NceMotionEvent_Update(Obj *o) {
    o->s3c->f21();
    if (o->s3c->f20() >= o->s3c->f19() && NceMotionEventData_GetAnimPickMode(o->id) != 0) {
        s32 b[2];
        o->cnt++;
        NceMotionEventData_GetAnimRange(b, o->id);
        if (NceMotionEventData_GetAnimStep(o->id) == 0) {
            o->s3c->f2(b[0] + Fx32_Mod(o->cnt, b[1] - b[0] + 1));
        } else {
            o->s3c->f2(Math_RandomRange(b[0], b[1]));
        }
        o->s3c->f18();
    }
    o->s44->f6();
    o->s48->f4();
    o->s3c->f4(o->s44->f2());
    V3 pos = ObjMotion_GetPosition(o->s48);
    V3 d   = pos - o->pos;
    M rot;
    V3 v;
    o->s3c->f6(pos);
    V3 vel = ObjMotion_GetRotation(o->s48);
    o->s3c->f8(vel);
    V3 acc = ObjMotion_GetScale(o->s48);
    o->s3c->f10(acc);
    o->pos = pos;
    if (NceMotionEventData_GetFlag92(o->id) != 0 && Vec3_LengthSquaredInt(&d) > 0) {
        if (NceMotionEventData_GetFlag91(o->id) == 0) {
            M mat;
            LookAt(&mat, &d);
            o->s3c->f16(mat);
        } else {
            Mtx33_Identity(&rot);
            Mtx33_SetRow(&rot, 0, SceneCamera_GetRight(BattleScene_GetCamera(o->f6())));
            Mtx33_SetRow(&rot, 1, SceneCamera_GetUp(BattleScene_GetCamera(o->f6())));
            Mtx33_SetRow(&rot, 2, SceneCamera_GetForward(BattleScene_GetCamera(o->f6())));
            v      = Mtx33_TransformVec3(rot, d);
            Fx yaw = Fx32_Atan2Deg(v.x, v.y, v.z) - Fx(0x5A0000);
            o->s3c->f8(V3(Fx(0), Fx(0), yaw));
        }
    }
    GlowEffect_Update(o->s5c);
    TrailEffect_Update(o->s60);
}
