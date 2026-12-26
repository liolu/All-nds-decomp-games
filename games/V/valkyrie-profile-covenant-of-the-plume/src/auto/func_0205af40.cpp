/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Mtx34 {
    s32 m[3][4];
};

struct Mtx44 {
    s32 m[4][4];
};

struct Camera {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual s32 updateWorld();

    u8 unk_004[0x40];
    /* 0x044 */ Mtx34 world;
    /* 0x074 */ Mtx34 local;
    u8 unk_0A4[0x40];
    /* 0x0E4 */ u8 scaleMode;
    /* 0x0E5 */ u8 worldValid : 1;
    u8 localValid : 1;
    u8 unk_0E6[0x12];
    /* 0x0F8 */ u16 unk_0F8;
    /* 0x0FC */ Mtx44 projection;
    /* 0x13C */ Mtx44 viewProjection;
    u8 unk_17C[0x80];
    /* 0x1FC */ Vec3 eye;
    u8 unk_208[0x90];
    /* 0x298 */ s32 aspect;
    /* 0x29C */ s32 ratio;
    /* 0x2A0 */ s32 depth;
    /* 0x2A4 */ s32 cot;
    /* 0x2A8 */ s32 offsetX;
    /* 0x2AC */ s32 offsetY;
    /* 0x2B0 */ s32 angle;
    /* 0x2B4 */ s32 near;
    /* 0x2B8 */ s32 far;
    /* 0x2BC */ s32 width;
    /* 0x2C0 */ s32 height;
    /* 0x2C4 */ s32 distance;
    /* 0x2C8 */ s32 scale;
    u8 unk_2CC[0xC];
    /* 0x2D8 */ u8 dirty : 1;
    u8 ortho : 1;
    u8 fogDirty : 1;
    u8 fog : 1;
    u8 frustumValid : 1;
    u8 inverseValid : 1;
};

extern "C" {
extern const s16 data_0208ee10[];
s32 func_02000e44(s32 numer, s32 denom);
s32 func_0204d918(const Mtx34 *m, s32 *p, Vec3 *n);
void func_0204d5fc(const Mtx34 *src, Mtx34 *out, s32 det, const s32 *p, const Vec3 *n);
void func_0204dc2c(Mtx34 *m, Vec3 *v, s32 a, s32 b);
void func_0204d1ac(Mtx44 *m, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_0204d08c(Mtx44 *m, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
s32 func_0205dccc(Camera *self);
void func_ov000_01ff8890(Mtx44 *a, Mtx44 *b);
void func_0205af40(Camera *self);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline s32 SinIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2];
}
static inline s32 CosIdx(int idx) {
    return data_0208ee10[(idx >> 4) * 2 + 1];
}
static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}
static inline void Copy34(Mtx34 *dst, const Mtx34 *src) {
    s32 *d       = (s32 *) dst;
    const s32 *s = (const s32 *) src;
    d[0]         = s[0];
    d[1]         = s[1];
    d[2]         = s[2];
    d[3]         = s[3];
    d[4]         = s[4];
    d[5]         = s[5];
    d[6]         = s[6];
    d[7]         = s[7];
    d[8]         = s[8];
    d[9]         = s[9];
    d[10]        = s[10];
    d[11]        = s[11];
}
static inline void Copy44(Mtx44 *d, const Mtx44 *s) {
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}
static inline void SetTrans(Mtx34 *out, s32 x, s32 y, s32 z) {
    out->m[0][3] = x;
    out->m[1][3] = y;
    out->m[2][3] = z;
}
static inline void InvertRigid(Mtx34 *out, const Mtx34 *m, Mtx34 &t) {
    s32 x;
    s32 z;
    s32 y;
    x = (s32) (((s64) m->m[0][0] * m->m[0][3] + (s64) m->m[1][0] * m->m[1][3] + (s64) m->m[2][0] * m->m[2][3] + 0x800) >> 12);
    y = (s32) (((s64) m->m[0][1] * m->m[0][3] + (s64) m->m[1][1] * m->m[1][3] + (s64) m->m[2][1] * m->m[2][3] + 0x800) >> 12);
    z = (s32) (((s64) m->m[0][2] * m->m[0][3] + (s64) m->m[1][2] * m->m[1][3] + (s64) m->m[2][2] * m->m[2][3] + 0x800) >> 12);
    s32 *q = t.m[0];
    for (int i = 0; i < 3; i++, q += 4) {
        for (int j = 0; j < 3; j++) {
            q[j] = m->m[j][i];
        }
    }
    Copy34(out, &t);
    SetTrans(out, -x, -y, -z);
}

void func_0205af40(Camera *self) {
    Mtx44 view;
    Mtx34 t;
    Vec3 n;
    s32 p[6];
    s32 changed;

    if (self->worldValid) {
        changed = 0;
    } else {
        changed = self->updateWorld();
    }
    if (changed != 0) {
        if (!self->localValid) {
            func_0205dccc(self);
            if (self->scaleMode == 0) {
                InvertRigid(&self->local, &self->world, t);
                self->localValid = 1;
            } else {
                s32 det = func_0204d918(&self->world, p, &n);
                if (Abs(det) > 10) {
                    func_0204d5fc(&self->world, &self->local, det, p, &n);
                    self->localValid = 1;
                }
            }
        }
        if (self->unk_0F8 == 0) {
            func_0204dc2c(&self->world, &self->eye, 1, 4);
        } else {
            func_0204dc2c(&self->world, &self->eye, 1, 0);
        }
    }
    if (self->dirty) {
        s32 half    = self->angle >> 1;
        self->cot   = func_02000e44(0x1000, func_02000e44(SinIdx(half), CosIdx(half)));
        self->depth = FxMul(self->cot, self->width >> 1);
        self->ratio = self->aspect * 4 / 3;
        if (self->ortho) {
            s32 a = func_02000e44(self->offsetX * 2, self->width);
            s32 b = func_02000e44(self->offsetY * 2, self->height);
            func_0204d1ac(&self->projection, self->distance, self->ratio, -a, -b, self->near, self->far, self->scale);
        } else {
            s32 a = func_02000e44(self->offsetX * 2, self->width);
            s32 b = func_02000e44(self->offsetY * 2, self->height);
            func_0204d08c(&self->projection, self->cot, self->ratio, -a, -b, self->near, self->far, self->scale);
        }
        changed     = 1;
        self->dirty = 0;
    }
    if (changed == 0) {
        return;
    }
    Copy34((Mtx34 *) &view, &self->local);
    view.m[3][0] = 0;
    view.m[3][1] = 0;
    view.m[3][2] = 0;
    view.m[3][3] = 0x1000;
    Copy44(&self->viewProjection, &self->projection);
    func_ov000_01ff8890(&self->viewProjection, &view);
    self->frustumValid = 0;
    self->inverseValid = 0;
}
