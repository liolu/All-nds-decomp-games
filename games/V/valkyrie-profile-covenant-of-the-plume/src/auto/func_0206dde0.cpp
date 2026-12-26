/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec2 {
    int x, y;
};

struct Vec3 {
    int x, y, z;
};

struct Color {
    int r, g, b, a;
};

struct Mtx34 {
    int m[3][4];
};

struct InvWork {
    int v[6];
};

struct VelocityCfg {
    /* 0x00 */ Vec3 vel;
    /* 0x0C */ Vec3 velVar;
    /* 0x18 */ Vec3 acc;
    /* 0x24 */ Vec3 accVar;
    /* 0x30 */ u8 velType;
    /* 0x31 */ u8 accType;
};

struct OrbitCfg {
    /* 0x00 */ Vec3 angle;
    /* 0x0C */ Vec3 angleVar;
    /* 0x18 */ Vec3 radius;
    /* 0x24 */ Vec3 radiusVar;
    /* 0x30 */ Vec3 angleVel;
    /* 0x3C */ Vec3 angleVelVar;
    /* 0x48 */ Vec3 radiusVel;
    /* 0x54 */ Vec3 radiusVelVar;
    /* 0x60 */ Vec3 angleAcc;
    /* 0x6C */ Vec3 angleAccVar;
    /* 0x78 */ Vec3 radiusAcc;
    /* 0x84 */ Vec3 radiusAccVar;
    /* 0x90 */ u8 angleType;
    /* 0x91 */ u8 radiusType;
    /* 0x92 */ u8 angleVelType;
    /* 0x93 */ u8 radiusVelType;
    /* 0x94 */ u8 angleAccType;
    /* 0x95 */ u8 radiusAccType;
};

struct FadeCfg {
    /* 0x00 */ Color vel;
    /* 0x10 */ Color velVar;
    /* 0x20 */ Color acc;
    /* 0x30 */ u8 velType;
    /* 0x31 */ u8 accType;
};

struct SpriteCfg {
    /* 0x00 */ Vec3 size;
    /* 0x0C */ Vec3 sizeVar;
    /* 0x18 */ Vec3 sizeVel;
    /* 0x24 */ Vec3 sizeVelVar;
    /* 0x30 */ int f30;
    /* 0x34 */ int f34;
    /* 0x38 */ int f38;
    /* 0x3C */ int f3C;
    /* 0x40 */ int f40;
    /* 0x44 */ int f44;
    /* 0x48 */ int f48;
    /* 0x4C */ int f4C;
    /* 0x50 */ u8 t50;
    /* 0x51 */ u8 t51;
    /* 0x52 */ u8 sizeType;
    /* 0x53 */ u8 sizeVelType;
    /* 0x54 */ u8 t54;
    /* 0x55 */ u8 t55;
    /* 0x56 */ u8 t56;
    /* 0x57 */ u8 frame;
    /* 0x58 */ u8 frameCount;
    /* 0x59 */ u8 frameStep;
    /* 0x5A */ u8 flipX;
    /* 0x5B */ u8 flipY;
};

struct Particle {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ int f0C;
    /* 0x10 */ Color color;
    /* 0x20 */ Vec3 vel;
    /* 0x2C */ int f2C;
};

struct Orbit {
    /* 0x00 */ Vec2 angle;
    /* 0x08 */ Vec2 angleVel;
    /* 0x10 */ Vec2 angleAcc;
    /* 0x18 */ Vec3 radius;
    /* 0x24 */ Vec3 radiusVel;
    /* 0x30 */ Vec3 radiusAcc;
    /* 0x3C */ Vec3 offset;
};

struct Fade {
    /* 0x00 */ Color vel;
    /* 0x10 */ Color acc;
};

struct Sprite {
    /* 0x00 */ int f00;
    /* 0x04 */ int width;
    /* 0x08 */ int height;
    /* 0x0C */ int f0C;
    /* 0x10 */ int widthVel;
    /* 0x14 */ int heightVel;
    /* 0x18 */ int time;
    /* 0x1C */ u8 frame;
};

struct AnimKey {
    int f0, f4, end;
};

struct AnimHeader {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u32 count;
    /* 0x14 */ u8 unk_14[0x1C];
    /* 0x30 */ u32 keys;
};

struct Particles {
    /* 0x00 */ u8 unk_00[8];
    /* 0x08 */ int f08;
    /* 0x0C */ int f0C;
    /* 0x10 */ int f10;
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ u8 *file;
    /* 0x24 */ AnimHeader *anim;
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ Mtx34 world;
    /* 0x64 */ int f64;
    /* 0x68 */ int capacity;
    /* 0x6C */ u8 *data;
    /* 0x70 */ u8 stride;
    /* 0x71 */ u8 accOfs;
    /* 0x72 */ u8 orbitOfs;
    /* 0x73 */ u8 fadeOfs;
    /* 0x74 */ u8 spriteOfs;
    /* 0x78 */ int active;
    /* 0x7C */ int cursor;
    /* 0x80 */ u8 unk_80[8];
    /* 0x88 */ u32 *used;
};

struct SpawnArgs {
    /* 0x00 */ Vec3 pos;
    /* 0x0C */ Color color;
    /* 0x1C */ Vec3 vel;
    /* 0x28 */ Vec3 acc;
    /* 0x34 */ Vec2 angle;
    /* 0x3C */ Vec3 radius;
    /* 0x48 */ Vec2 angleVel;
    /* 0x50 */ Vec3 radiusVel;
    /* 0x5C */ Vec2 angleAcc;
    /* 0x64 */ Vec3 radiusAcc;
    /* 0x70 */ int step;
    /* 0x74 */ u8 flags;
};

extern "C" {
extern const s16 data_0208ee10[];
int func_02000e44(int a, int b);
int func_02000e80(int a);
int func_02001108(const Vec3 *v);
void func_02001168(const Vec3 *in, Vec3 *out);
void func_020101b4(void *dst, int value, u32 size);
void func_0204d5fc(const Mtx34 *src, Mtx34 *out, int det, const InvWork *p, const Vec3 *n);
int func_0204d918(const Mtx34 *src, InvWork *p, Vec3 *n);
u32 func_0204ee7c(void);
void func_ov000_01ff846c(const Vec3 *in, Vec3 *out, const Mtx34 *mtx);
void func_ov000_01ff851c(Vec3 *v, const Mtx34 *mtx);
}

static inline void Mtx34_Copy(Mtx34 *dst, const Mtx34 *src) {
    const int *s = (const int *) src;
    int *d       = (int *) dst;

    d[0]  = s[0];
    d[1]  = s[1];
    d[2]  = s[2];
    d[3]  = s[3];
    d[4]  = s[4];
    d[5]  = s[5];
    d[6]  = s[6];
    d[7]  = s[7];
    d[8]  = s[8];
    d[9]  = s[9];
    d[10] = s[10];
    d[11] = s[11];
}

static inline void Mtx34_Identity(Mtx34 *dst) {
    int *d = (int *) dst;

    d[0]  = 0x1000;
    d[1]  = 0;
    d[2]  = 0;
    d[3]  = 0;
    d[4]  = 0;
    d[5]  = 0x1000;
    d[6]  = 0;
    d[7]  = 0;
    d[8]  = 0;
    d[9]  = 0;
    d[10] = 0x1000;
    d[11] = 0;
}

static inline void Mtx34_InvertRigid(Mtx34 *dst, const Mtx34 *src) {
    Mtx34 t;
    int *q;
    int z;
    int i;
    int j;
    int x = (int) (((s64) src->m[0][0] * src->m[0][3] + (s64) src->m[1][0] * src->m[1][3] + (s64) src->m[2][0] * src->m[2][3] +
                    0x800) >>
                   12);
    int y = (int) (((s64) src->m[0][1] * src->m[0][3] + (s64) src->m[1][1] * src->m[1][3] + (s64) src->m[2][1] * src->m[2][3] +
                    0x800) >>
                   12);
    z     = (int) (((s64) src->m[0][2] * src->m[0][3] + (s64) src->m[1][2] * src->m[1][3] + (s64) src->m[2][2] * src->m[2][3] +
                0x800) >>
               12);
    q     = t.m[0];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            q[j] = src->m[j][i];
        }
        q += 4;
    }
    Mtx34_Copy(dst, &t);
    dst->m[0][3] = -x;
    dst->m[1][3] = -y;
    dst->m[2][3] = -z;
}

struct Node {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void f24();
    virtual void f25();
    virtual void f26();
    virtual void f27();
    virtual void f28();
    virtual void f29();
    virtual void f30();
    virtual void updateWorld();
    virtual void f32();
    virtual void onSpawn(int id, SpawnArgs *info);
    /* 0x04 */ u8 unk_04[0x40];
    /* 0x44 */ Mtx34 world;
    /* 0x74 */ Mtx34 inverse;
    /* 0xA4 */ u8 unk_A4[0x40];
    /* 0xE4 */ u8 scaled;
    /* 0xE5 */ u8 worldValid : 1;
    u8 inverseValid : 1;

    inline const Mtx34 *getWorld() {
        if (!worldValid) {
            updateWorld();
        }
        return &world;
    }

    inline void invertScaled() {
        InvWork p;
        Vec3 n;
        int det = func_0204d918(&world, &p, &n);
        if ((det < 0 ? -det : det) > 10) {
            func_0204d5fc(&world, &inverse, det, &p, &n);
            inverseValid = 1;
        }
    }

    inline const Mtx34 *getInverse() {
        if (!worldValid) {
            updateWorld();
        }
        if (!inverseValid) {
            if (scaled == 0) {
                Mtx34_InvertRigid(&inverse, &world);
                inverseValid = 1;
            } else {
                invertScaled();
            }
        }
        return &inverse;
    }
};

struct TargetNode : Node {
    /* 0xE6 */ u8 unk_E6[0x10C - 0xE6];
    /* 0x10C */ u8 type;
};

struct Emitter : Node {
    /* 0x0E8 */ u32 seed;
    /* 0x0EC */ Particles *particles;
    /* 0x0F0 */ TargetNode *node;
    /* 0x0F4 */ Node *listener;
    /* 0x0F8 */ u8 unk_0F8[0xC];
    /* 0x104 */ int range;
    /* 0x108 */ u8 notifyMask;
    /* 0x109 */ u8 notifyId;
    /* 0x10A */ u8 notify;
    /* 0x10B */ u8 followNode;
    /* 0x10C */ Vec3 size;
    /* 0x118 */ Color color;
    /* 0x128 */ Color colorVar;
    /* 0x138 */ int rate;
    /* 0x13C */ int evenness;
    /* 0x140 */ int pending;
    /* 0x144 */ int active;
    /* 0x148 */ int unk_148[2];
    /* 0x150 */ u8 shape;
    /* 0x151 */ u8 colorType;
    /* 0x152 */ u8 velLocal;
    /* 0x153 */ u8 accLocal;
    /* 0x154 */ VelocityCfg *velocity;
    /* 0x158 */ OrbitCfg *orbit;
    /* 0x15C */ FadeCfg *fade;
    /* 0x160 */ SpriteCfg *sprite;
};

static inline s64 FxMul64(s64 a, s64 b) {
    return (a * b + 0x800) >> 12;
}

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline u32 Rand(Emitter *self) {
    self->seed = self->seed * 0x19660D + 0x3C6EF35F;
    return self->seed;
}

/* 0 .. 1 */
static inline u32 RandUnit(Emitter *self) {
    return Rand(self) & 0xFFF;
}

/* -1 .. 1 */
static inline int RandSigned(Emitter *self) {
    return 0x1000 - (Rand(self) & 0x1FFF);
}

/* -0.5 .. 0.5 */
static inline int RandHalf(Emitter *self) {
    return 0x800 - (Rand(self) & 0xFFF);
}

/* idx: 0x1000 = one turn */
static inline int Sin(u32 idx) {
    return *(const s16 *) ((const u8 *) data_0208ee10 + idx * 4);
}

static inline int Cos(u32 idx) {
    return *(const s16 *) ((const u8 *) data_0208ee10 + idx * 4 + 2);
}

/* ofs: 0x4000 = one turn */
static inline int SinOfs(int ofs) {
    return *(const s16 *) ((const u8 *) data_0208ee10 + (ofs & 0x3FFC));
}

static inline int CosOfs(int ofs) {
    return *(const s16 *) ((const u8 *) data_0208ee10 + (ofs & 0x3FFC) + 2);
}

static inline int RadToOfs(int angle) {
    return (int) ((0x28BE60DB9391LL * angle + 0x80000000LL) >> 32) >> 14;
}

static inline int Percent(int v) {
    return (int) (((s64) v * 0x28F5C29 + 0x80000000LL) >> 32);
}

static inline void Vec3_Set(Vec3 *d, const Vec3 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

static inline void Vec3_Add(Vec3 *d, const Vec3 *s) {
    d->x += s->x;
    d->y += s->y;
    d->z += s->z;
}

static inline void Color_Set(Color *d, const Color *s) {
    d->r = s->r;
    d->g = s->g;
    d->b = s->b;
    d->a = s->a;
}

static inline int Particles_Alloc(Particles *p) {
    int idx, i;

    if (p->active >= p->capacity) {
        return -1;
    }
    idx = -1;
    for (i = 0; i < p->capacity; i++) {
        if (!((p->used[(u32) p->cursor >> 5] >> (p->cursor & 0x1F)) & 1)) {
            idx = p->cursor;
            func_020101b4(p->data + p->stride * idx, 0, p->stride);
            p->used[(u32) p->cursor >> 5] |= 1 << (p->cursor & 0x1F);
        }
        p->cursor++;
        if (p->cursor >= p->capacity) {
            p->cursor = 0;
        }
        if (idx != -1) {
            break;
        }
    }
    return idx;
}

static inline u8 *Particles_Get(Particles *p, int idx) {
    return p->data + idx * p->stride;
}

static inline u32 Particles_FrameCount(Particles *p) {
    return p->anim != 0 ? p->anim->count : 0;
}

static inline int Particles_FrameEnd(Particles *p, u32 frame) {
    AnimHeader *anim = p->anim;
    if (anim != 0 && frame < anim->count) {
        return ((AnimKey *) (p->file + anim->keys))[frame].end;
    }
    return 0;
}

static inline int TargetNode_IsFlat(TargetNode *node) {
    if (node != 0) {
        return node->type == 6 ? 1 : 0;
    }
    return 0;
}

extern "C" void func_0206dde0(Emitter *self, int count, SpawnArgs *args) {
    Particles *particles = self->particles;
    TargetNode *node;
    const Mtx34 *inverse;
    u8 mask;
    int i;
    SpawnArgs info;
    Mtx34 identity;
    Mtx34 rot;
    Vec3 pos;
    Vec3 local;
    Vec3 out;

    if (particles == 0 || (node = self->node) == 0) {
        return;
    }
    if (!self->worldValid) {
        self->updateWorld();
    }
    if (self->followNode != 0) {
        inverse = node->getInverse();
    } else {
        inverse = &identity;
        Mtx34_Identity((Mtx34 *) inverse);
    }
    mask = 0;
    Mtx34_Copy(&rot, &self->world);
    rot.m[0][3] = 0;
    rot.m[1][3] = 0;
    rot.m[2][3] = 0;
    if (self->notify != 0 && self->listener != 0) {
        if (self->notifyMask & 1) {
            mask |= 1;
        }
        if (self->notifyMask & 8) {
            mask |= 8;
        }
        if (self->velocity != 0) {
            if (self->notifyMask & 2) {
                mask |= 2;
            }
            if (self->notifyMask & 4) {
                mask |= 4;
            }
        }
        if (self->orbit != 0) {
            if (self->notifyMask & 0x10) {
                mask |= 0x10;
            }
            if (self->notifyMask & 0x20) {
                mask |= 0x20;
            }
            if (self->notifyMask & 0x40) {
                mask |= 0x40;
            }
        }
    }
    for (i = 0; i < count; i++) {
        Color c;
        int idx = Particles_Alloc(particles);
        Particle *p;

        if (idx == -1) {
            return;
        }
        p = (Particle *) Particles_Get(particles, idx);
        switch (self->shape) {
            case 0:
                pos.x = 0;
                pos.y = 0;
                pos.z = 0;
                break;
            case 1: {
                int v = RandSigned(self);
                pos.x = FxMul(v, self->size.x);
            }
                {
                    int v = RandSigned(self);
                    pos.y = FxMul(v, self->size.y);
                }
                {
                    int v = RandSigned(self);
                    pos.z = FxMul(v, self->size.z);
                }
                break;
            case 2:
            case 5: {
                u32 angle  = RandUnit(self);
                int s      = Sin(angle);
                int c      = Cos(angle);
                s64 radius = (int) RandUnit(self);
                pos.x      = FxMul64(c, FxMul64(radius, self->size.x));
                pos.z      = FxMul64(s, FxMul64(radius, self->size.z));
                if (self->size.y == 0) {
                    pos.y = 0;
                } else {
                    u32 angle2 = RandUnit(self) << 1;
                    int s2     = SinOfs(angle2);
                    int c2     = CosOfs(angle2);
                    pos.y      = FxMul64(s2, FxMul64(radius, self->size.y));
                    pos.x      = FxMul(pos.x, c2);
                    pos.z      = FxMul(pos.z, c2);
                }
                break;
            }
            case 3:
            case 6: {
                u32 angle = RandUnit(self);
                int s     = Sin(angle);
                int c     = Cos(angle);
                pos.x     = FxMul(self->size.x, c);
                pos.z     = FxMul(self->size.z, s);
                if (self->size.y == 0) {
                    pos.y = 0;
                } else {
                    u32 angle2 = RandUnit(self) << 1;
                    int s2     = SinOfs(angle2);
                    int c2     = CosOfs(angle2);
                    pos.x      = FxMul(pos.x, c2);
                    pos.y      = FxMul(self->size.y, s2);
                    pos.z      = FxMul(pos.z, c2);
                }
                break;
            }
            case 4: {
                int radius;
                u32 angle;
                pos.y  = RandUnit(self);
                pos.y  = FxMul(pos.y, self->size.y);
                int v  = Rand(self) & 0x7FF;
                angle  = RadToOfs(FxMul(v, self->size.x));
                radius = func_02000e44(SinOfs(angle), CosOfs(angle));
                radius = FxMul(radius, pos.y);
                angle  = RandUnit(self);
                int s  = Sin(angle);
                int c  = Cos(angle);
                pos.x  = FxMul(radius, c);
                pos.z  = FxMul(radius, s);
                break;
            }
            case 7:
            case 9: {
                u32 angle  = RandUnit(self);
                int s      = Sin(angle);
                int c      = Cos(angle);
                s64 radius = (int) RandUnit(self);
                pos.x      = FxMul64(c, FxMul64(radius, self->size.x));
                pos.z      = FxMul64(s, FxMul64(radius, self->size.z));
                if (self->size.y == 0) {
                    pos.y = 0;
                } else {
                    {
                        int v = RandSigned(self);
                        pos.y = FxMul(v, self->size.y);
                    }
                }
                break;
            }
            case 8:
            case 10: {
                u32 angle = RandUnit(self);
                int s     = Sin(angle);
                int c     = Cos(angle);
                pos.x     = FxMul(self->size.x, c);
                pos.z     = FxMul(self->size.z, s);
                if (self->size.y == 0) {
                    pos.y = 0;
                } else {
                    {
                        int v = RandSigned(self);
                        pos.y = FxMul(v, self->size.y);
                    }
                }
                break;
            }
            case 13: {
                u32 angle  = RandUnit(self);
                u32 angle2 = RandUnit(self) << 1;
                int s      = Sin(angle);
                int c      = Cos(angle);
                int s2     = SinOfs(angle2);
                int c2     = CosOfs(angle2);
                s64 radius = (int) RandUnit(self);
                pos.x      = FxMul64(radius, (int) FxMul64(s2, FxMul64(self->size.x, c)));
                pos.y      = FxMul64(radius, FxMul(self->size.y, c2));
                pos.z      = FxMul64(radius, (int) FxMul64(s2, FxMul64(self->size.z, s)));
                break;
            }
            case 14: {
                u32 angle  = RandUnit(self);
                int s      = Sin(angle);
                int c      = Cos(angle);
                u32 angle2 = RandUnit(self) << 1;
                int s2     = SinOfs(angle2);
                int c2     = CosOfs(angle2);
                pos.x      = FxMul64(s2, FxMul64(self->size.x, c));
                pos.y      = FxMul(self->size.y, c2);
                pos.z      = FxMul64(s2, FxMul64(self->size.z, s));
                break;
            }
            case 11:
            case 12:
                break;
        }
        switch (self->colorType) {
            case 0:
                c.r = self->color.r;
                c.g = self->color.g;
                c.b = self->color.b;
                c.a = self->color.a;
                break;
            case 1: {
                int v = RandSigned(self);
                c.r   = self->color.r + FxMul(v, self->colorVar.r);
            }
                {
                    int v = RandSigned(self);
                    c.g   = self->color.g + FxMul(v, self->colorVar.g);
                }
                {
                    int v = RandSigned(self);
                    c.b   = self->color.b + FxMul(v, self->colorVar.b);
                }
                {
                    int v = RandSigned(self);
                    c.a   = self->color.a + FxMul(v, self->colorVar.a);
                }
                break;
            case 2: {
                int t;
                if (self->range == 0) {
                    t = 0x1000;
                } else {
                    t = func_02001108(&pos);
                    t = func_02000e44(t, self->range);
                }
                c.r = self->color.r + FxMul(t, self->colorVar.r);
                c.g = self->color.g + FxMul(t, self->colorVar.g);
                c.b = self->color.b + FxMul(t, self->colorVar.b);
                c.a = self->color.a + FxMul(t, self->colorVar.a);
                break;
            }
            case 3: {
                int t = RandHalf(self);
                c.r   = self->color.r + FxMul(t, self->colorVar.r);
                c.g   = self->color.g + FxMul(t, self->colorVar.g);
                c.b   = self->color.b + FxMul(t, self->colorVar.b);
                c.a   = self->color.a + FxMul(t, self->colorVar.a);
                break;
            }
        }
        if (args->flags & 8) {
            c.r = FxMul(c.r, args->color.r);
            c.g = FxMul(c.g, args->color.g);
            c.b = FxMul(c.b, args->color.b);
            c.a = FxMul(c.a, args->color.a);
        }
        if (args->flags & 1) {
            func_ov000_01ff846c(&pos, &local, &rot);
            Vec3_Add(&local, &args->pos);
        } else {
            func_ov000_01ff846c(&pos, &local, &self->world);
        }
        func_ov000_01ff846c(&local, &out, inverse);
        info.flags = mask;
        if (info.flags != 0) {
            if (info.flags & 1) {
                Vec3_Set(&info.pos, &local);
            }
            if (info.flags & 8) {
                info.color.r = c.r;
                info.color.g = c.g;
                info.color.b = c.b;
                info.color.a = c.a;
            }
        }
        p->pos.x   = out.x;
        p->pos.y   = out.y;
        p->pos.z   = out.z;
        p->color.r = c.r;
        p->color.g = c.g;
        p->color.b = c.b;
        p->color.a = c.a;

        if (self->velocity != 0) {
            Vec3 *acc = (Vec3 *) (Particles_Get(particles, idx) + particles->accOfs);

            switch (self->velocity->velType) {
                case 0:
                    Vec3_Set(&p->vel, &self->velocity->vel);
                    break;
                case 1: {
                    int v    = RandHalf(self);
                    p->vel.x = self->velocity->vel.x + FxMul(v, self->velocity->velVar.x);
                }
                    {
                        int v    = RandHalf(self);
                        p->vel.y = self->velocity->vel.y + FxMul(v, self->velocity->velVar.y);
                    }
                    {
                        int v    = RandHalf(self);
                        p->vel.z = self->velocity->vel.z + FxMul(v, self->velocity->velVar.z);
                    }
                    break;
                case 2: {
                    int ra     = RandHalf(self);
                    int rb     = RandHalf(self);
                    u32 angle  = RadToOfs(FxMul(ra, self->velocity->vel.x));
                    u32 angle2 = RadToOfs(FxMul(rb, self->velocity->vel.z));
                    int s      = SinOfs(angle);
                    int c      = CosOfs(angle);
                    int s2     = SinOfs(angle2);
                    int c2     = CosOfs(angle2);
                    int v      = RandHalf(self);
                    int speed  = self->velocity->vel.y + FxMul(v, self->velocity->velVar.y);
                    p->vel.x   = FxMul(s2, speed);
                    p->vel.y   = FxMul64(speed, FxMul64(c2, c));
                    p->vel.z   = FxMul(s, speed);
                    break;
                }
                case 3: {
                    u32 angle  = RandUnit(self);
                    int s      = Sin(angle);
                    int c      = Cos(angle);
                    u32 angle2 = RandHalf(self) << 2;
                    int s2     = SinOfs(angle2);
                    int c2     = CosOfs(angle2);
                    int v      = RandHalf(self);
                    int speed  = self->velocity->vel.x + FxMul(v, self->velocity->velVar.x);
                    p->vel.x   = FxMul64(speed, FxMul64(c, c2));
                    p->vel.y   = FxMul(s2, speed);
                    p->vel.z   = FxMul64(speed, FxMul64(s, c2));
                    break;
                }
                case 4: {
                    int t = func_02001108(&pos);
                    if (t != 0) {
                        t = Percent(FxMul(t, -self->velocity->vel.z)) + func_02000e80(t);
                        {
                            int v = RandHalf(self);
                            t     = FxMul(t, self->velocity->vel.x + FxMul(v, self->velocity->velVar.x));
                        }
                    }
                    p->vel.x = FxMul(pos.x, t);
                    p->vel.y = FxMul(pos.y, t);
                    p->vel.z = FxMul(pos.z, t);
                    break;
                }
                case 5: {
                    Vec3 dir;
                    int speed;
                    dir.x = pos.x;
                    dir.y = pos.y;
                    dir.z = pos.z;
                    func_02001168(&dir, &dir);
                    {
                        int v = RandHalf(self);
                        speed = self->velocity->vel.x + FxMul(v, self->velocity->velVar.x);
                    }
                    p->vel.x = -FxMul(dir.z, speed);
                    p->vel.y = dir.y;
                    p->vel.z = FxMul(dir.x, speed);
                    break;
                }
                case 7: {
                    int t = func_02001108(&pos);
                    int v;
                    if (t != 0) {
                        t = Percent(FxMul(t, self->velocity->vel.z)) + func_02000e80(t);
                        {
                            int v = RandHalf(self);
                            t     = FxMul(t, self->velocity->vel.x + FxMul(v, self->velocity->velVar.x));
                        }
                    }
                    v        = RandHalf(self);
                    p->vel.x = FxMul(pos.x, t);
                    p->vel.y = self->velocity->vel.y + FxMul(v, self->velocity->velVar.y);
                    p->vel.z = FxMul(pos.z, t);
                    break;
                }
                case 6:
                    break;
            }
            if (args->flags & 2) {
                Vec3_Add(&p->vel, &args->vel);
            }
            if (self->velLocal == 0) {
                func_ov000_01ff851c(&p->vel, &self->world);
            }
            func_ov000_01ff851c(&p->vel, inverse);

            switch (self->velocity->accType) {
                case 0:
                    Vec3_Set(acc, &self->velocity->acc);
                    break;
                case 1: {
                    int v  = RandHalf(self);
                    acc->x = self->velocity->acc.x + FxMul(v, self->velocity->accVar.x);
                }
                    {
                        int v  = RandHalf(self);
                        acc->y = self->velocity->acc.y + FxMul(v, self->velocity->accVar.y);
                    }
                    {
                        int v  = RandHalf(self);
                        acc->z = self->velocity->acc.z + FxMul(v, self->velocity->accVar.z);
                    }
                    break;
                case 2:
                    acc->x = FxMul(p->vel.x, self->velocity->acc.x);
                    acc->y = FxMul(p->vel.y, self->velocity->acc.y);
                    acc->z = FxMul(p->vel.z, self->velocity->acc.z);
                    break;
            }
            if (args->flags & 4) {
                Vec3_Add(acc, &args->acc);
            }
            if (self->accLocal == 0) {
                func_ov000_01ff851c(acc, &self->world);
            }
            func_ov000_01ff851c(acc, inverse);
            if (info.flags != 0) {
                if (info.flags & 2) {
                    Vec3_Set(&info.vel, &p->vel);
                }
                if (info.flags & 4) {
                    Vec3_Set(&info.acc, acc);
                }
            }
        }

        if (self->orbit != 0) {
            Orbit *o = (Orbit *) (Particles_Get(particles, idx) + particles->orbitOfs);

            switch (self->orbit->angleType) {
                case 0:
                default:
                    o->angle.x = self->orbit->angle.x;
                    o->angle.y = self->orbit->angle.y;
                    break;
                case 1: {
                    int v      = RandHalf(self);
                    o->angle.x = self->orbit->angle.x + FxMul(v, self->orbit->angleVar.x);
                }
                    {
                        int v      = RandHalf(self);
                        o->angle.y = self->orbit->angle.y + FxMul(v, self->orbit->angleVar.y);
                    }
                    break;
            }
            switch (self->orbit->radiusType) {
                case 0:
                default:
                    Vec3_Set(&o->radius, &self->orbit->radius);
                    break;
                case 1: {
                    int v       = RandHalf(self);
                    o->radius.x = self->orbit->radius.x + FxMul(v, self->orbit->radiusVar.x);
                }
                    {
                        int v       = RandHalf(self);
                        o->radius.y = self->orbit->radius.y + FxMul(v, self->orbit->radiusVar.y);
                    }
                    {
                        int v       = RandHalf(self);
                        o->radius.z = self->orbit->radius.z + FxMul(v, self->orbit->radiusVar.z);
                    }
                    break;
            }
            if (args->flags & 0x10) {
                o->angle.x += args->angle.x;
                o->angle.y += args->angle.y;
                Vec3_Add(&o->radius, &args->radius);
            }
            switch (self->orbit->angleVelType) {
                case 0:
                default:
                    o->angleVel.x = self->orbit->angleVel.x;
                    o->angleVel.y = self->orbit->angleVel.y;
                    break;
                case 1: {
                    int v         = RandHalf(self);
                    o->angleVel.x = self->orbit->angleVel.x + FxMul(v, self->orbit->angleVelVar.x);
                }
                    {
                        int v         = RandHalf(self);
                        o->angleVel.y = self->orbit->angleVel.y + FxMul(v, self->orbit->angleVelVar.y);
                    }
                    break;
            }
            switch (self->orbit->radiusVelType) {
                case 0:
                default:
                    Vec3_Set(&o->radiusVel, &self->orbit->radiusVel);
                    break;
                case 1: {
                    int v          = RandHalf(self);
                    o->radiusVel.x = self->orbit->radiusVel.x + FxMul(v, self->orbit->radiusVelVar.x);
                }
                    {
                        int v          = RandHalf(self);
                        o->radiusVel.y = self->orbit->radiusVel.y + FxMul(v, self->orbit->radiusVelVar.y);
                    }
                    {
                        int v          = RandHalf(self);
                        o->radiusVel.z = self->orbit->radiusVel.z + FxMul(v, self->orbit->radiusVelVar.z);
                    }
                    break;
            }
            if (args->flags & 0x20) {
                o->angleVel.x += args->angleVel.x;
                o->angleVel.y += args->angleVel.y;
                Vec3_Add(&o->radiusVel, &args->radiusVel);
            }
            switch (self->orbit->angleAccType) {
                case 0:
                default:
                    o->angleAcc.x = self->orbit->angleAcc.x;
                    o->angleAcc.y = self->orbit->angleAcc.y;
                    break;
                case 1: {
                    int v         = RandHalf(self);
                    o->angleAcc.x = self->orbit->angleAcc.x + FxMul(v, self->orbit->angleAccVar.x);
                }
                    {
                        int v         = RandHalf(self);
                        o->angleAcc.y = self->orbit->angleAcc.y + FxMul(v, self->orbit->angleAccVar.y);
                    }
                    break;
            }
            switch (self->orbit->radiusAccType) {
                case 0:
                default:
                    Vec3_Set(&o->radiusAcc, &self->orbit->radiusAcc);
                    break;
                case 1: {
                    int v          = RandHalf(self);
                    o->radiusAcc.x = self->orbit->radiusAcc.x + FxMul(v, self->orbit->radiusAccVar.x);
                }
                    {
                        int v          = RandHalf(self);
                        o->radiusAcc.y = self->orbit->radiusAcc.y + FxMul(v, self->orbit->radiusAccVar.y);
                    }
                    {
                        int v          = RandHalf(self);
                        o->radiusAcc.z = self->orbit->radiusAcc.z + FxMul(v, self->orbit->radiusAccVar.z);
                    }
                    break;
            }
            if (args->flags & 0x40) {
                o->angleAcc.x += args->angleAcc.x;
                o->angleAcc.y += args->angleAcc.y;
                Vec3_Add(&o->radiusAcc, &args->radiusAcc);
            }
            {
                u32 angle   = RadToOfs(-o->angle.x);
                u32 angle2  = RadToOfs(o->angle.y);
                int s       = SinOfs(angle);
                int c       = CosOfs(angle);
                int s2      = SinOfs(angle2);
                int c2      = CosOfs(angle2);
                o->offset.x = FxMul64(c, FxMul64(o->radius.x, s2));
                o->offset.y = FxMul(o->radius.y, s);
                o->offset.z = FxMul64(c, FxMul64(o->radius.z, c2));
            }
            if (self->shape == 5 || self->shape == 6 || self->shape == 9 || self->shape == 10) {
                Vec3_Add(&p->pos, &o->offset);
            }
            if (info.flags != 0) {
                if (info.flags & 0x10) {
                    info.angle.x = o->angle.x;
                    info.angle.y = o->angle.y;
                    Vec3_Set(&info.radius, &o->radius);
                }
                if (info.flags & 0x20) {
                    info.angleVel.x = o->angleVel.x;
                    info.angleVel.y = o->angleVel.y;
                    Vec3_Set(&info.radiusVel, &o->radiusVel);
                }
                if (info.flags & 0x40) {
                    info.angleAcc.x = o->angleAcc.x;
                    info.angleAcc.y = o->angleAcc.y;
                    Vec3_Set(&info.radiusAcc, &o->radiusAcc);
                }
            }
        }

        if (self->fade != 0) {
            Fade *f = (Fade *) (Particles_Get(particles, idx) + particles->fadeOfs);

            switch (self->fade->velType) {
                case 0:
                    Color_Set(&f->vel, &self->fade->vel);
                    break;
                case 1: {
                    int v    = RandHalf(self);
                    f->vel.r = self->fade->vel.r + FxMul(v, self->fade->velVar.r);
                }
                    {
                        int v    = RandHalf(self);
                        f->vel.g = self->fade->vel.g + FxMul(v, self->fade->velVar.g);
                    }
                    {
                        int v    = RandHalf(self);
                        f->vel.b = self->fade->vel.b + FxMul(v, self->fade->velVar.b);
                    }
                    {
                        int v    = RandHalf(self);
                        f->vel.a = self->fade->vel.a + FxMul(v, self->fade->velVar.a);
                    }
                    break;
                case 2: {
                    int t    = Percent(func_02001108(&pos));
                    f->vel.r = self->fade->vel.r + FxMul(t, self->fade->velVar.r);
                    f->vel.g = self->fade->vel.g + FxMul(t, self->fade->velVar.g);
                    f->vel.b = self->fade->vel.b + FxMul(t, self->fade->velVar.b);
                    f->vel.a = self->fade->vel.a + FxMul(t, self->fade->velVar.a);
                    break;
                }
                case 3: {
                    int t    = RandHalf(self);
                    f->vel.r = self->fade->vel.r + FxMul(t, self->fade->velVar.r);
                    f->vel.g = self->fade->vel.g + FxMul(t, self->fade->velVar.g);
                    f->vel.b = self->fade->vel.b + FxMul(t, self->fade->velVar.b);
                    f->vel.a = self->fade->vel.a + FxMul(t, self->fade->velVar.a);
                    break;
                }
            }
            switch (self->fade->accType) {
                case 0:
                    Color_Set(&f->acc, &self->fade->acc);
                    break;
                case 1:
                    f->acc.r = FxMul(f->vel.r, self->fade->acc.r);
                    f->acc.g = FxMul(f->vel.g, self->fade->acc.g);
                    f->acc.b = FxMul(f->vel.b, self->fade->acc.b);
                    f->acc.a = FxMul(f->vel.a, self->fade->acc.a);
                    break;
            }
        }

        if (self->sprite != 0 && self->particles != 0) {
            Sprite *s = (Sprite *) (Particles_Get(particles, idx) + particles->spriteOfs);
            int flat;

            s->frame = self->sprite->frame;
            if (self->sprite->frameCount != 0) {
                int v    = RandUnit(self);
                int n    = (int) (((s64) v * (u32) self->sprite->frameCount + 0x800) >> 12);
                s->frame = n * self->sprite->frameStep + s->frame;
            }
            if (s->frame >= Particles_FrameCount(self->particles)) {
                s->frame = Particles_FrameCount(self->particles);
                if (s->frame != 0) {
                    s->frame--;
                }
            }
            s->time = Particles_FrameEnd(particles, s->frame);
            if (s->frame != 0) {
                s->time -= Particles_FrameEnd(particles, s->frame - 1);
            }
            switch (self->sprite->t50) {
                case 0:
                    s->f00 = self->sprite->f30;
                    break;
                case 1:
                    s->f00 = RandHalf(self);
                    s->f00 = self->sprite->f30 + FxMul(s->f00, self->sprite->f34);
                    break;
            }
            flat = TargetNode_IsFlat(self->node);
            if (flat) {
                switch (self->sprite->sizeType) {
                    case 0:
                        s->height = self->sprite->size.x;
                        break;
                    case 1:
                    case 2:
                        s->height = RandHalf(self);
                        s->height = self->sprite->size.x + FxMul(s->height, self->sprite->sizeVar.x);
                        break;
                }
                switch (self->sprite->t54) {
                    case 0:
                        s->width = self->sprite->f40;
                        break;
                    case 1:
                        s->width = RandHalf(self);
                        s->width = self->sprite->f40 + FxMul(s->width, self->sprite->f44);
                        break;
                }
            } else {
                switch (self->sprite->sizeType) {
                    case 0:
                        s->width  = self->sprite->size.x;
                        s->height = self->sprite->size.y;
                        break;
                    case 1:
                        s->width  = RandHalf(self);
                        s->width  = self->sprite->size.x + FxMul(s->width, self->sprite->sizeVar.x);
                        s->height = RandHalf(self);
                        s->height = self->sprite->size.y + FxMul(s->height, self->sprite->sizeVar.y);
                        break;
                    case 2:
                        s->height = RandHalf(self);
                        s->width  = self->sprite->size.x + FxMul(s->height, self->sprite->sizeVar.x);
                        s->height = self->sprite->size.y + FxMul(s->height, self->sprite->sizeVar.y);
                        break;
                }
            }
            switch (self->sprite->t51) {
                case 0:
                    s->f0C = self->sprite->f38;
                    break;
                case 1:
                    s->f0C = RandHalf(self);
                    s->f0C = self->sprite->f38 + FxMul(s->f0C, self->sprite->f3C);
                    break;
            }
            if (flat) {
                switch (self->sprite->sizeVelType) {
                    case 0:
                        s->heightVel = self->sprite->sizeVel.x;
                        break;
                    case 1:
                    case 2:
                        s->heightVel = RandHalf(self);
                        s->heightVel = self->sprite->sizeVel.x + FxMul(s->heightVel, self->sprite->sizeVelVar.x);
                        break;
                }
                switch (self->sprite->t55) {
                    case 0:
                        s->widthVel = self->sprite->f48;
                        break;
                    case 1:
                        s->widthVel = RandHalf(self);
                        s->widthVel = self->sprite->f48 + FxMul(s->widthVel, self->sprite->f4C);
                        break;
                }
            } else {
                switch (self->sprite->sizeVelType) {
                    case 0:
                        s->widthVel  = self->sprite->sizeVel.x;
                        s->heightVel = self->sprite->sizeVel.y;
                        break;
                    case 1:
                        s->widthVel  = RandHalf(self);
                        s->widthVel  = self->sprite->sizeVel.x + FxMul(s->widthVel, self->sprite->sizeVelVar.x);
                        s->heightVel = RandHalf(self);
                        s->heightVel = self->sprite->sizeVel.y + FxMul(s->heightVel, self->sprite->sizeVelVar.y);
                        break;
                    case 2:
                        s->heightVel = RandHalf(self);
                        s->widthVel  = self->sprite->sizeVel.z + FxMul(s->widthVel, self->sprite->sizeVelVar.x);
                        s->heightVel = self->sprite->sizeVel.z + FxMul(s->heightVel, self->sprite->sizeVelVar.y);
                        break;
                }
                if (self->sprite->flipX != 0 && (func_0204ee7c() & 0x8000)) {
                    s->width    = -s->width;
                    s->widthVel = -s->widthVel;
                }
                if (self->sprite->flipY != 0 && (func_0204ee7c() & 0x8000)) {
                    s->height    = -s->height;
                    s->heightVel = -s->heightVel;
                }
            }
        }
        if (info.flags != 0) {
            self->listener->onSpawn(self->notifyId, &info);
        }
        {
            Particle *q = (Particle *) Particles_Get(particles, idx);
            if (particles->f08 != 0) {
                q->f2C = particles->f10;
            }
        }
    }
}
