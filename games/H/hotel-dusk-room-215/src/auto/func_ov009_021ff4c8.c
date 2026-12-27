#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 s, t;
} TexCoord;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Texture;

extern u8 data_020fe578[];
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
Texture *func_020842ac(void *, s32, s32);
void func_020bc890(Mtx44 *);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);

static inline void DiffAmb(u16 diffuse, u16 ambient, s32 vertexColor) {
    *(volatile u32 *) 0x040004C0 = diffuse | (vertexColor << 15) | (ambient << 16);
}

static inline void SpecEmi(u16 specular, u16 emission, s32 shininess) {
    *(volatile u32 *) 0x040004C4 = specular | (shininess << 15) | (emission << 16);
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void TexCoord_Set(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

void func_ov009_021ff4c8(void *self, s32 bank, s32 image, Vec3 *verts, s32 x, s32 y, s32 z, Mtx44 *mtx, s32 color, f32 scale,
                         s32 alpha, s32 polygonId) {
    Texture *texture = func_020842ac(data_020fe578, bank, image);

    DiffAmb(0x7FFF, 0x7FFF, 1);
    SpecEmi(0x7FFF, color | (color << 5) | (color << 10), 1);
    PolygonAttr(0, 0, 3, polygonId, alpha, 0);
    {
        TexCoord uv[6] = {0};
        Mtx44 translation;
        Mtx44 rotation;
        Mtx44 scaling;
        Mtx44 world;
        int i;

        uv[1].s = texture->width << 12;
        uv[2].t = texture->height << 12;
        uv[3].s = texture->width << 12;
        uv[4].t = texture->height << 12;
        uv[5].s = texture->width << 12;
        uv[5].t = texture->height << 12;
        func_020bc890(&translation);
        func_020bc890(&rotation);
        func_020bc890(&world);
        func_020bc8bc(&scaling, (s32) (scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f),
                      (s32) (scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f),
                      (s32) (scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f));
        func_020bc948(&world, &scaling, &world);
        func_020bc890(&translation);
        func_020bcd98(&translation, &translation, x, y, z);
        func_020bc948(&world, &translation, &world);
        func_020bc948(&world, mtx, &world);
        *(volatile u32 *) 0x04000444 = 0;
        func_020bec20(&world);
        *(volatile u16 *) 0x04000060 &= (u16) ~0x3004;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        func_02083cd0(data_020fe578, bank, image, 0, 0, -1);
        *(volatile u32 *) 0x04000500 = 0;
        for (i = 0; i < 6; i++) {
            TexCoord_Set(uv[i].s, uv[i].t);
            *(volatile u32 *) 0x04000480 = 0x7FFF;
            Vtx(verts[i].x, verts[i].y, verts[i].z);
        }
        *(volatile u32 *) 0x04000504 = 0;
        *(volatile u32 *) 0x04000448 = 1;
    }
}
