#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 scale;
    u8 unk_1C;
} Entry;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    f32 unk_00[3];
    f32 unk_0C[3];
} Size;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    s16 mode;
    s16 step;
    u8 pad_2B0[0xC];
    f32 targetScale;
    Vec3 eye;
    u8 pad_2CC[0x30];
    u8 held;
    s16 selected;
    u8 pad_300[4];
    u8 unk_304;
    u8 pad_305[3];
    Quad unk_308;
    Quad unk_350;
    Quad unk_398;
    u8 pad_3E0[0x90];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    Entry unk_970;
    Entry unk_990;
    Entry unk_9B0[4];
    u8 pad_A30[0x278];
    u8 unk_CA8;
    u8 pad_CA9[0xF];
    u64 tick;
} Obj;

typedef struct {
    s32 s;
    s32 t;
} Uv;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

Tex *func_020842ac(void *, s32);
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_020bc890(Mtx44 *);
void func_020bc8bc(Mtx44 *, s32, s32, s32);
void func_020bc8dc(Mtx44 *, s32, s32);
void func_020bc900(Mtx44 *, s32, s32);
void func_020bc924(Mtx44 *, s32, s32);
void func_020bc948(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bcd98(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bec20(Mtx44 *);
f64 func_020d5f3c(f64);
f64 func_020d58e4(f64);
extern u8 data_020fe578[];

static inline void PolygonAttr(u32 light, u32 mode, u32 cull, u32 id, u32 alpha, u32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}
static inline void DiffAmb(u32 diff, u32 amb, u32 set) {
    *(volatile u32 *) 0x040004C0 = diff | (amb << 16) | (set << 15);
}
static inline void SpecEmi(u32 spec, u32 emi, u32 shiny) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shiny << 15);
}
static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void PopMtx(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
static inline void Begin(u32 v) {
    *(volatile u32 *) 0x04000500 = v;
}
static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}
static inline void TexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}
static inline void Color(u32 v) {
    *(volatile u32 *) 0x04000480 = v;
}
static inline void Vtx(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = ((u32) (u16) x) | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}
static inline void AlphaTest(s32 ref) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = ref;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern u8 data_021046b8[];
s32 func_02097350(void *);
void func_020c334c(void);

void func_ov002_022002b0(Obj *self, s32 texture, s32 palette, Quad *quad, Entry entry, Mtx44 *mtx) {
    Tex *tex;
    s32 offset;

    tex = func_020842ac(data_020fe578, texture);
    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    offset = 0;
    if (func_02097350(data_021046b8)) {
        if (palette == 2) {
            offset = -1;
        } else if (palette == 3) {
            offset = -1;
        } else if (self->unk_304 && palette == 4) {
            offset = -1;
        }
    } else if (self->unk_304 && palette == 4) {
        offset = 2;
    }
    {
        Uv uv[6] = {0};
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 m;
        s32 sine;
        s32 cosine;
        uv[1].s = tex->width << 12;
        uv[2].t = (tex->height + offset) << 12;
        uv[3].s = tex->width << 12;
        uv[4].t = (tex->height + offset) << 12;
        uv[5].s = tex->width << 12;
        uv[5].t = (tex->height + offset) << 12;
        switch (palette) {
            case 6:
            case 10:
            case 14:
            case 18:
            case 22:
                func_020c334c();
                break;
        }
        func_020bc890(&trans);
        func_020bc890(&rot);
        func_020bc890(&m);
        func_020bc890(&trans);
        func_020bcd98(&trans, &trans, -0x800, -0x800, 0);
        func_020bc948(&m, &trans, &m);
        cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * entry.scale) > 0.0f
                            ? (f32) func_020d58e4(0.0f - 3.1415927f * entry.scale) * 4096.0f + 0.5f
                            : (f32) func_020d58e4(0.0f - 3.1415927f * entry.scale) * 4096.0f - 0.5f);
        sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * entry.scale) > 0.0f
                            ? (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scale) * 4096.0f + 0.5f
                            : (f32) func_020d5f3c(0.0f - 3.1415927f * entry.scale) * 4096.0f - 0.5f);
        func_020bc924(&rot, sine, cosine);
        func_020bc948(&m, &rot, &m);
        func_020bc890(&trans);
        func_020bcd98(&trans, &trans, 0x800, 0x800, 0);
        func_020bc948(&m, &trans, &m);
        func_020bc890(&trans);
        func_020bcd98(&trans, &trans, entry.x, entry.y, entry.z);
        func_020bc948(&m, &trans, &m);
        func_020bc948(&m, mtx, &m);
        PushMtx();
        func_020bec20(&m);
        AlphaTest(1);
        AlphaBlend();
        func_02083cd0(data_020fe578, texture, palette, 0, 0, -1);
        Begin(1);
        Color(0x7FFF);
        TexCoord(uv[0].s, uv[0].t);
        Vtx(quad->verts[0].x, quad->verts[0].y, quad->verts[0].z);
        TexCoord(uv[1].s, uv[1].t);
        Vtx(quad->verts[1].x, quad->verts[1].y, quad->verts[1].z);
        TexCoord(uv[5].s, uv[5].t);
        Vtx(quad->verts[5].x, quad->verts[5].y, quad->verts[5].z);
        TexCoord(uv[4].s, uv[4].t);
        Vtx(quad->verts[4].x, quad->verts[4].y, quad->verts[4].z);
        End();
        PopMtx(1);
    }
}
