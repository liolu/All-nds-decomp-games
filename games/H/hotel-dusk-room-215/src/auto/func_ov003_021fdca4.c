#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    Vec3 pos;
    Vec3 rot;
    f32 unk_18;
    u8 unk_1C;
    s32 kind;
    f32 width;
    f32 height;
} Entry;

typedef struct {
    Vec3 pos;
    u8 unk_0C;
} Point;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    s32 unk_00[8];
} Model;

typedef struct {
    u8 pad_000[0x2A0];
    s16 unk_2A0;
    Vec3 eye;
    Vec3 target;
    u8 pad_2BC[0x24];
    u8 unk_2E0;
    s16 unk_2E2;
    Quad quads[4];
    Quad board;
    Entry entries[0x14];
    Point points[0x14];
    Model unk_8FC;
} Obj;

typedef struct {
    Vec3 verts[8];
} Box;

typedef struct {
    s32 s;
    s32 t;
} Uv;

typedef struct {
    u8 pad[0x14];
    u16 width;
    u16 height;
} Tex;

Tex *func_020842ac(void *, s32, s32);
s32 func_02083cd0(void *, s32, s32, s32, s32, s32);
void func_020bc890(Mtx44 *);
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
    *(volatile u32 *) 0x0400048C = (u16) x | ((u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}
static inline void AlphaTest(s32 ref) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = ref;
}
static inline void AlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

extern const Box data_ov003_021ff3fc;

void func_ov003_021fdca4(Obj *self, s32 texture, s32 palette, Entry entry, Mtx44 *mtx) {
    Tex *tex;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    tex = func_020842ac(data_020fe578, texture, palette);
    {
        Box b;
        Uv uv[6] = {0};
        Mtx44 trans;
        Mtx44 rot;
        Mtx44 m;
        s32 sine;
        s32 cosine;

        uv[1].s      = tex->width << 12;
        uv[2].t      = tex->width << 12;
        uv[3].s      = tex->width << 12;
        uv[4].t      = tex->width << 12;
        uv[5].s      = tex->width << 12;
        uv[5].t      = tex->width << 12;
        b            = data_ov003_021ff3fc;
        b.verts[1].x = (s32) (entry.width > 0.0f ? entry.width * 4096.0f + 0.5f : entry.width * 4096.0f - 0.5f);
        b.verts[2].x = (s32) (entry.width > 0.0f ? entry.width * 4096.0f + 0.5f : entry.width * 4096.0f - 0.5f);
        b.verts[2].z = (s32) (entry.height > 0.0f ? entry.height * 4096.0f + 0.5f : entry.height * 4096.0f - 0.5f);
        b.verts[3].z = (s32) (entry.height > 0.0f ? entry.height * 4096.0f + 0.5f : entry.height * 4096.0f - 0.5f);
        b.verts[5].x = (s32) (entry.width > 0.0f ? entry.width * 4096.0f + 0.5f : entry.width * 4096.0f - 0.5f);
        b.verts[6].x = (s32) (entry.width > 0.0f ? entry.width * 4096.0f + 0.5f : entry.width * 4096.0f - 0.5f);
        b.verts[6].z = (s32) (entry.height > 0.0f ? entry.height * 4096.0f + 0.5f : entry.height * 4096.0f - 0.5f);
        b.verts[7].z = (s32) (entry.height > 0.0f ? entry.height * 4096.0f + 0.5f : entry.height * 4096.0f - 0.5f);
        func_020bc890(&trans);
        func_020bc890(&rot);
        func_020bc890(&m);
        cosine = (s32) ((f32) func_020d58e4(0.0f - 3.1415927f * entry.unk_18) > 0.0f
                            ? (f32) func_020d58e4(0.0f - 3.1415927f * entry.unk_18) * 4096.0f + 0.5f
                            : (f32) func_020d58e4(0.0f - 3.1415927f * entry.unk_18) * 4096.0f - 0.5f);
        sine   = (s32) ((f32) func_020d5f3c(0.0f - 3.1415927f * entry.unk_18) > 0.0f
                            ? (f32) func_020d5f3c(0.0f - 3.1415927f * entry.unk_18) * 4096.0f + 0.5f
                            : (f32) func_020d5f3c(0.0f - 3.1415927f * entry.unk_18) * 4096.0f - 0.5f);
        func_020bc924(&rot, sine, cosine);
        func_020bc948(&m, &rot, &m);
        func_020bc890(&trans);
        func_020bcd98(&trans, &trans, entry.pos.x, entry.pos.y, entry.pos.z);
        func_020bc948(&m, &trans, &m);
        func_020bc948(&m, mtx, &m);
        PushMtx();
        func_020bec20(&m);
        AlphaTest(1);
        AlphaBlend();
        Begin(1);
        Color(0x1F);
        Vtx(b.verts[4].x, b.verts[4].y, b.verts[4].z);
        Color(0x3E0);
        Vtx(b.verts[5].x, b.verts[5].y, b.verts[5].z);
        Color(0x7C00);
        Vtx(b.verts[6].x, b.verts[6].y, b.verts[6].z);
        Color(0x7C1F);
        Vtx(b.verts[7].x, b.verts[7].y, b.verts[7].z);
        Color(0x7FFF);
        Vtx(b.verts[0].x, b.verts[0].y, b.verts[0].z);
        Vtx(b.verts[1].x, b.verts[1].y, b.verts[1].z);
        Vtx(b.verts[2].x, b.verts[2].y, b.verts[2].z);
        Vtx(b.verts[3].x, b.verts[3].y, b.verts[3].z);
        Vtx(b.verts[7].x, b.verts[7].y, b.verts[7].z);
        Vtx(b.verts[6].x, b.verts[6].y, b.verts[6].z);
        Vtx(b.verts[2].x, b.verts[2].y, b.verts[2].z);
        Vtx(b.verts[3].x, b.verts[3].y, b.verts[3].z);
        Vtx(b.verts[4].x, b.verts[4].y, b.verts[4].z);
        Vtx(b.verts[5].x, b.verts[5].y, b.verts[5].z);
        Vtx(b.verts[1].x, b.verts[1].y, b.verts[1].z);
        Vtx(b.verts[0].x, b.verts[0].y, b.verts[0].z);
        Vtx(b.verts[6].x, b.verts[6].y, b.verts[6].z);
        Vtx(b.verts[5].x, b.verts[5].y, b.verts[5].z);
        Vtx(b.verts[1].x, b.verts[1].y, b.verts[1].z);
        Vtx(b.verts[2].x, b.verts[2].y, b.verts[2].z);
        Vtx(b.verts[4].x, b.verts[4].y, b.verts[4].z);
        Vtx(b.verts[7].x, b.verts[7].y, b.verts[7].z);
        Vtx(b.verts[3].x, b.verts[3].y, b.verts[3].z);
        Vtx(b.verts[0].x, b.verts[0].y, b.verts[0].z);
        End();
        PopMtx(1);
    }
}
