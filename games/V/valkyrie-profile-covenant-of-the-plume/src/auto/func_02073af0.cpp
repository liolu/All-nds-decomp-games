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

struct Mtx43 {
    s32 m[4][3];
};

struct Particle {
    /* 0x00 */ Vec3 position;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 red;
    /* 0x14 */ s32 green;
    /* 0x18 */ s32 blue;
    /* 0x1C */ s32 alpha;
};

/* Second part of a particle, found at Renderer::shapeOffset. */
struct ParticleShape {
    /* 0x00 */ s32 angle;
    /* 0x04 */ s32 width;
    /* 0x08 */ s32 height;
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ u8 frame;
};

struct Quad {
    /* 0x00 */ u16 left;
    /* 0x02 */ u16 top;
    /* 0x04 */ u16 right;
    /* 0x06 */ u16 bottom;
    /* 0x08 */ u8 red;
    /* 0x09 */ u8 green;
    /* 0x0A */ u8 blue;
    /* 0x0B */ u8 alpha;
    /* 0x0C */ Mtx43 matrix;
};

struct Frame {
    u16 quads[6];
};

struct SheetPart {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 quadsOffset;
};

struct Sheet {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u64 textureKey;
    /* 0x18 */ u8 unk_18[8];
    /* 0x20 */ s32 partOffset;
};

struct SheetInfo {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 quadCount;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 framesOffset;
};

struct Renderer {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Sheet *sheet;
    /* 0x24 */ SheetInfo *info;
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ Mtx34 matrix;
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ s32 unk_68;
    /* 0x6C */ u8 *particles;
    /* 0x70 */ u8 stride;
    /* 0x71 */ u8 unk_71[3];
    /* 0x74 */ u8 shapeOffset;
    /* 0x75 */ u8 unk_75;
    /* 0x76 */ u8 depthWrite;
    /* 0x77 */ u8 unk_77[0x11];
    /* 0x88 */ u32 *alive;
    /* 0x8C */ s32 aliveCount;
};

struct Emitter {
    /* 0x000 */ u8 unk_000[0xEC];
    /* 0x0EC */ u16 flags;
    /* 0x0EE */ u8 unk_0EE[0xE];
    /* 0x0FC */ s16 alphaScale;
    /* 0x0FE */ s16 alphaAdd;
    /* 0x100 */ u8 idMode;
    /* 0x101 */ u8 unk_101[0xB];
    /* 0x10C */ u8 kind;
};

struct Camera {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Mtx34 world;
    /* 0x74 */ u8 unk_74[0x70];
    /* 0xE4 */ u8 scaleMode;
};

struct Screen {
    s32 unk_00;
    Camera *camera;
};

struct Drawer {
    /* 0x000 */ u8 unk_000[0x110];
    /* 0x110 */ u32 nextId;
};

struct Texture {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ u16 width;
    /* 0x36 */ u16 height;
};

extern "C" {
extern const s16 data_0208ee10[];
extern Screen *data_020b8ba0;
extern void *data_020b8bf0;
extern Drawer *data_020b8bc8;
Vec3 *func_0205dccc(Camera *camera);
Texture *func_02064e7c(void *cache, u64 key);
void func_020648e8(Texture *texture, s32 s, s32 t, void *matrix);
void func_02002d78(const Mtx43 *matrix);
void func_0200332c(s32 sin, s32 cos);
}

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 FX_Mul64(s32 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

/* Byte offset in the sine table, 0x4000 = one turn. */
static inline int RadToOfs(int angle) {
    return (int) ((0x28BE60DB9391LL * angle + 0x80000000LL) >> 32) >> 14;
}

static inline s32 SinOfs(int ofs) {
    return *(const s16 *) ((const u8 *) data_0208ee10 + (ofs & 0x3FFC));
}

static inline s32 CosOfs(int ofs) {
    return *(const s16 *) ((const u8 *) data_0208ee10 + (ofs & 0x3FFC) + 2);
}

static inline s32 Clamp01(s32 v) {
    return v < 0 ? 0 : v >= 0x1000 ? 0x1000 : v;
}

static inline u8 Scale5Bits(s32 v, u8 n) {
    return (v * n) >> 15;
}

static inline u16 Rgb(u8 r, u8 g, u8 b) {
    return r | ((b << 10) | (g << 5));
}

static inline u8 Drawer_NextId(Drawer *self) {
    return self->nextId++ % 20 + 0x2C;
}

static inline s32 Mtx34_Row(const Mtx34 *m, int i, const Vec3 *v) {
    s32 r = (s32) (((s64) v->x * m->m[i][0] + (s64) v->y * m->m[i][1] + (s64) v->z * m->m[i][2] + 0x800) >> 12);
    r += m->m[i][3];
    return r;
}

static inline void Gx_PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void Gx_PopMtx(void) {
    *(volatile u32 *) 0x04000448 = 1;
}

static inline void Gx_Scale(s32 x, s32 y, s32 z) {
    *(volatile u32 *) 0x0400046C = x;
    *(volatile u32 *) 0x0400046C = y;
    *(volatile u32 *) 0x0400046C = z;
}

static inline void Gx_TexCoord(u16 s, u16 t) {
    *(volatile u32 *) 0x04000488 = s | (t << 16);
}

static inline const Particle *Renderer_Get(Renderer *self, s32 index) {
    return (const Particle *) (self->particles + index * self->stride);
}

static inline void Mtx_InverseRotation(Mtx43 *out, Camera *camera) {
    if (camera->scaleMode) {
        const Vec3 *scale = func_0205dccc(camera);
        s32 x             = scale->x;
        s32 y             = scale->y;
        s32 z             = scale->z;

        out->m[0][0] = FX_Mul(x, camera->world.m[0][0]);
        out->m[0][1] = FX_Mul(x, camera->world.m[1][0]);
        out->m[0][2] = FX_Mul(x, camera->world.m[2][0]);
        out->m[1][0] = FX_Mul(y, camera->world.m[0][1]);
        out->m[1][1] = FX_Mul(y, camera->world.m[1][1]);
        out->m[1][2] = FX_Mul(y, camera->world.m[2][1]);
        out->m[2][0] = FX_Mul(z, camera->world.m[0][2]);
        out->m[2][1] = FX_Mul(z, camera->world.m[1][2]);
        out->m[2][2] = FX_Mul(z, camera->world.m[2][2]);
    } else {
        out->m[0][0] = camera->world.m[0][0];
        out->m[0][1] = camera->world.m[1][0];
        out->m[0][2] = camera->world.m[2][0];
        out->m[1][0] = camera->world.m[0][1];
        out->m[1][1] = camera->world.m[1][1];
        out->m[1][2] = camera->world.m[2][1];
        out->m[2][0] = camera->world.m[0][2];
        out->m[2][1] = camera->world.m[1][2];
        out->m[2][2] = camera->world.m[2][2];
    }
}

extern "C" void func_02073af0(Renderer *self, Emitter *emitter) {
    s16 alphaScale = emitter->alphaScale;
    s16 alphaAdd   = emitter->alphaAdd;
    Mtx43 m;
    s32 width;
    s32 height;
    s32 index;
    s32 count;
    s32 i;
    u32 alive;
    s32 bit;
    const Frame *frames;
    const Quad *quads;

    if (alphaScale == 0 && alphaAdd <= 0) {
        return;
    }
    Mtx_InverseRotation(&m, data_020b8ba0->camera);
    u32 attr = 0;
    if (self->depthWrite) {
        attr = 0x800;
    }
    if (emitter->flags & 0x20) {
        attr |= 0x8000;
    }
    u64 key = self->sheet->textureKey;
    if (key == 0) {
        return;
    }
    Texture *texture = func_02064e7c(data_020b8bf0, key);
    Sheet *sheet     = self->sheet;
    frames           = (const Frame *) ((u8 *) sheet + self->info->framesOffset);
    SheetPart *part  = (SheetPart *) ((u8 *) sheet + sheet->partOffset);
    quads            = (const Quad *) ((u8 *) sheet + part->quadsOffset);
    if (texture == 0) {
        return;
    }
    s32 upright;
    if (emitter != 0) {
        upright = emitter->kind == 6 ? 1 : 0;
    } else {
        upright = 0;
    }
    func_020648e8(texture, 0, 0, 0);
    index                        = 0;
    width                        = texture->width << 12;
    height                       = texture->height << 12;
    *(volatile u32 *) 0x04000440 = 1;
    count                        = self->aliveCount;
    for (i = 0; i < count; i++) {
        alive = self->alive[i];

        if (alive == 0) {
            index += 32;
            continue;
        }
        for (bit = 32; bit > 0; bit--, alive >>= 1, index++) {
            if (alive & 1) {
                const Particle *p = Renderer_Get(self, index);
                s32 red           = Clamp01(p->red);
                s32 green         = Clamp01(p->green);
                s32 blue          = Clamp01(p->blue);
                s32 alpha         = alphaAdd + FX_Mul64(p->alpha, alphaScale);

                if (alpha > 0) {
                    alpha                      = Clamp01(alpha);
                    s32 offset                 = self->shapeOffset;
                    const ParticleShape *shape = (const ParticleShape *) ((const u8 *) p + offset);

                    Gx_PushMtx();
                    m.m[3][0] = Mtx34_Row(&self->matrix, 0, &p->position);
                    m.m[3][1] = Mtx34_Row(&self->matrix, 1, &p->position);
                    m.m[3][2] = Mtx34_Row(&self->matrix, 2, &p->position);
                    func_02002d78(&m);
                    s32 angle = *(const s32 *) ((const u8 *) p + offset);
                    if (angle != 0) {
                        int ofs = RadToOfs(-angle);
                        func_0200332c(SinOfs(ofs), CosOfs(ofs));
                    }
                    if (upright) {
                        s32 w    = shape->height;
                        s32 h    = w;
                        s32 tilt = shape->width;
                        if (tilt != 0) {
                            h = FX_Mul(w, CosOfs(RadToOfs(tilt)));
                        }
                        Gx_Scale(w, h, 0x1000);
                    } else {
                        Gx_Scale(shape->width, shape->height, 0x1000);
                    }
                    for (s32 j = self->info->quadCount - 1; j >= 0; j--) {
                        const Quad *quad = &quads[frames[shape->frame].quads[j]];
                        u8 a             = Scale5Bits(alpha, quad->alpha);

                        if (a != 0) {
                            u8 r      = Scale5Bits(red, quad->red);
                            u8 g      = Scale5Bits(green, quad->green);
                            u8 b      = Scale5Bits(blue, quad->blue);
                            u16 color = Rgb(r, g, b);

                            Gx_PushMtx();
                            func_02002d78(&quad->matrix);
                            Gx_Scale(width, height, 0x1000);
                            u8 id;
                            if (emitter->idMode < 2U) {
                                id = 0;
                            } else {
                                id = Drawer_NextId(data_020b8bc8);
                            }
                            *(volatile u32 *) 0x040004A4 = (attr | 0xC0) | (id << 24) | (a << 16);
                            *(volatile u32 *) 0x04000480 = color;
                            *(volatile u32 *) 0x04000500 = 1;
                            Gx_TexCoord(quad->left, quad->top);
                            *(volatile u32 *) 0x04000490 = 0x83E0;
                            Gx_TexCoord(quad->left, quad->bottom);
                            *(volatile u32 *) 0x04000494 = 0xF800F800;
                            Gx_TexCoord(quad->right, quad->bottom);
                            *(volatile u32 *) 0x04000494 = 0xF8000800;
                            Gx_TexCoord(quad->right, quad->top);
                            *(volatile u32 *) 0x04000494 = 0x08000800;
                            *(volatile u32 *) 0x04000504 = 0;
                            Gx_PopMtx();
                        }
                    }
                    Gx_PopMtx();
                }
            }
        }
    }
    *(volatile u32 *) 0x04000440 = 2;
}
