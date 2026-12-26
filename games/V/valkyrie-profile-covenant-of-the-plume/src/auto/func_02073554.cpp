/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Mtx44 {
    s32 m[4][4];
};

struct Particle {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 z;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 red;
    /* 0x14 */ s32 green;
    /* 0x18 */ s32 blue;
    /* 0x1C */ s32 alpha;
};

struct Renderer {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ s32 matrix[12];
    /* 0x64 */ s32 scale;
    /* 0x68 */ s32 unk_68;
    /* 0x6C */ u8 *particles;
    /* 0x70 */ u8 stride;
    /* 0x71 */ u8 unk_71[5];
    /* 0x76 */ u8 depthWrite;
    /* 0x77 */ u8 unk_77[0x11];
    /* 0x88 */ u32 *alive;
    /* 0x8C */ s32 aliveCount;
};

/* Object seen through its virtual functions. */
struct Emitter {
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
    virtual void begin();
    /* 0x04 */ u8 unk_04[0xE1];
    /* 0xE5 */ u8 ready : 1;
    /* 0xE6 */ u8 unk_E6[6];
    /* 0xEC */ u16 flags;
    /* 0xEE */ u8 unk_EE[0xE];
    /* 0xFC */ s16 alphaScale;
    /* 0xFE */ s16 alphaAdd;
};

struct Camera {
    /* 0x000 */ u8 unk_000[0x17C];
    /* 0x17C */ Mtx44 view;
};

struct Screen {
    s32 unk_00;
    Camera *camera;
};

struct Scene {
    /* 0x000 */ u8 unk_000[0xD8];
    /* 0x0D8 */ Mtx44 projection;
};

struct Drawer {
    /* 0x000 */ u8 unk_000[0x110];
    /* 0x110 */ u32 nextId;
};

extern "C" {
void func_02002d40(const Mtx44 *mtx);
void func_ov000_01ff89dc(Mtx44 *a, const void *b);
s64 func_02000ef0(void);
extern Scene *data_020be0ac;
extern Screen *data_020b8ba0;
extern Drawer *data_020b8bc8;
}

static inline void Mtx44_Copy(Mtx44 *dst, const Mtx44 *src) {
    s32 *d       = (s32 *) dst;
    const s32 *s = (const s32 *) src;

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
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void Gx_PushProjection(const Mtx44 *mtx) {
    *(volatile u32 *) 0x04000440 = 0;
    *(volatile u32 *) 0x04000444 = 0;
    func_02002d40(mtx);
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Mul64(s32 a, s64 b) {
    s64 t = b * a + 0x80000000LL;
    return (s32) (t >> 32);
}

static inline void InvAsync(s32 denom) {
    *(u64 *) 0x04000290 = 0x1000LL << 32;
    *(u64 *) 0x04000298 = (u32) denom;
}

static inline s32 Clamp01(s32 v) {
    if (v < 0) {
        v = 0;
    } else if (v >= 0x1000) {
        v = 0x1000;
    }
    return v;
}

static inline u8 To5Bits(s32 v) {
    return (Clamp01(v) * 31 + 0x800) >> 12;
}

static inline u16 Particle_GetColor(const Particle *p) {
    u8 r = To5Bits(p->red);
    u8 g = To5Bits(p->green);
    u8 b = To5Bits(p->blue);
    return r | ((b << 10) | (g << 5));
}

static inline s32 Mtx44_Row(const Mtx44 *m, int i, s32 x, s32 y, s32 z) {
    s32 r = (s32) (((s64) x * m->m[i][0] + (s64) y * m->m[i][1] + (s64) z * m->m[i][2] + 0x800) >> 12);
    r += m->m[i][3];
    return r;
}

static inline u8 Drawer_NextId(Drawer *self) {
    return self->nextId++ % 20 + 0x2C;
}

static inline const Particle *Renderer_Get(Renderer *self, s32 index) {
    return (const Particle *) (self->particles + index * self->stride);
}

extern "C" void func_02073554(Renderer *self, Emitter *emitter) {
    s16 alphaScale = emitter->alphaScale;
    s16 alphaAdd   = emitter->alphaAdd;
    Camera *camera;
    Mtx44 m;
    u32 attr;
    s32 index;

    if (alphaScale == 0 && alphaAdd <= 0) {
        return;
    }
    Gx_PushProjection(&data_020be0ac->projection);
    *(volatile u32 *) 0x04000440 = 1;
    *(volatile u32 *) 0x04000444 = 0;
    camera                       = data_020b8ba0->camera;
    if (!emitter->ready) {
        emitter->begin();
    }
    Mtx44_Copy(&m, &camera->view);
    func_ov000_01ff89dc(&m, self->matrix);
    attr = 0;
    if (self->depthWrite) {
        attr = 0x800;
    }
    if (emitter->flags & 0x20) {
        attr |= 0x8000;
    }
    index                        = 0;
    *(volatile u32 *) 0x040004A8 = 0;
    *(volatile u16 *) 0x04000280 = 1;
    s32 count                    = self->aliveCount;
    for (s32 i = 0; i < count; i++) {
        u32 alive = self->alive[i];

        if (alive == 0) {
            index += 32;
            continue;
        }
        for (s32 bit = 32; bit > 0; bit--, alive >>= 1, index++) {
            if (alive & 1) {
                const Particle *p = Renderer_Get(self, index);
                u8 alpha          = To5Bits(alphaAdd + FX_Mul(p->alpha, alphaScale));

                if (alpha != 0) {
                    u16 color = Particle_GetColor(p);
                    s32 px    = p->x;
                    s32 py    = p->y;
                    s32 pz    = p->z;
                    s32 x;
                    s32 y;
                    s32 z;
                    s64 inv;

                    InvAsync(Mtx44_Row(&m, 3, px, py, pz));
                    x   = Mtx44_Row(&m, 0, px, py, pz);
                    y   = Mtx44_Row(&m, 1, px, py, pz);
                    z   = Mtx44_Row(&m, 2, px, py, pz);
                    inv = func_02000ef0();
                    x   = Mul64(x, inv);
                    y   = Mul64(y, inv);
                    z   = Mul64(0x7FFF, (z * inv + 0x800) >> 12);
                    if (z >= 0 && z <= 0x7FFF) {
                        s32 scale;

                        *(volatile u32 *) 0x04000454 = 0;
                        *(volatile u32 *) 0x04000470 = x;
                        *(volatile u32 *) 0x04000470 = y;
                        *(volatile u32 *) 0x04000470 = z;
                        scale                        = self->scale;
                        *(volatile u32 *) 0x0400046C = scale;
                        *(volatile u32 *) 0x0400046C = scale;
                        *(volatile u32 *) 0x0400046C = 0x1000;
                        s32 id;
                        if (alpha == 31) {
                            id = 0;
                        } else {
                            id = Drawer_NextId(data_020b8bc8);
                        }
                        *(volatile u32 *) 0x040004A4 = (attr | 0xC0) | (id << 24) | (alpha << 16);
                        *(volatile u32 *) 0x04000480 = color;
                        *(volatile u32 *) 0x04000500 = 1;
                        *(volatile u32 *) 0x04000490 = 0x83E0;
                        *(volatile u32 *) 0x04000494 = 0xF800F800;
                        *(volatile u32 *) 0x04000494 = 0xF8000800;
                        *(volatile u32 *) 0x04000494 = 0x08000800;
                        *(volatile u32 *) 0x04000504 = 0;
                    }
                }
            }
        }
    }
    *(volatile u32 *) 0x04000448 = 1;
    *(volatile u32 *) 0x04000440 = 0;
    *(volatile u32 *) 0x04000448 = 1;
    *(volatile u32 *) 0x04000440 = 2;
}
