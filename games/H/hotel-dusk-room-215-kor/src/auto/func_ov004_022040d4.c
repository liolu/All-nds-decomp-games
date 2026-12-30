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
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_24;
    u8 unk_25;
    s32 unk_28;
} Entry;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Model;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    Vec3 verts[4];
} Unk30;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 unk_2A8;
    s16 unk_2AA;
    u8 pad_2AC[4];
    Vec3 eye;
    Vec3 target;
    u8 pad_2C8[0x24];
    u8 unk_2EC;
    u8 unk_2ED;
    u8 pad_2EE[0xA];
    Quad quads[4];
    u8 pad_418[0x538 - 0x418];
    Quad unk_538;
    Quad unk_580;
    Quad unk_5C8;
    s16 unk_610;
    s16 unk_612;
    Entry unk_614;
    Entry unk_640;
    Entry unk_66C;
    Entry unk_698;
    Entry unk_6C4;
    Entry unk_6F0;
    Entry entries[2];
    u8 pad_774[4];
    Model unk_778;
    u8 pad_798[0x20];
    Model unk_7B8;
    u8 pad_7D8[0xC0];
    Unk30 unk_898[4];
    s32 unk_958;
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

Tex *func_02084fcc(void *, s32);
s32 func_020849f0(void *, s32, s32, s32, s32, s32);
void func_020bd5b8(Mtx44 *);
void func_020bd86c(Mtx44 *, Mtx44 *, Mtx44 *);
void func_020bfd98(Mtx44 *);
s32 func_ov004_021fd684(f32);
s32 func_ov004_021fd6ac(f32);
extern u8 data_020fe9bc[];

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

void func_ov004_022040d4(Obj *self, s32 texture, s32 palette, Entry entry, Mtx44 *mtx, Unk30 *shape) {
    Uv uv[4];
    Mtx44 trans;
    Mtx44 rot;
    Mtx44 m;
    s32 i;

    DiffAmb(0x7FFF, 0x7FFF, 0);
    SpecEmi(0x7FFF, 0, 0);
    PolygonAttr(0, 0, 3, 0, 0x1F, 0);
    func_02084fcc(data_020fe9bc, texture);
    uv[0].s = (s32) (func_ov004_021fd6ac((f32) shape->verts[0].y / 4096.0f) > 0
                         ? func_ov004_021fd6ac((f32) shape->verts[0].y / 4096.0f) * 4096 + 0.5f
                         : func_ov004_021fd6ac((f32) shape->verts[0].y / 4096.0f) * 4096 - 0.5f);
    uv[0].t = (s32) ((0xC0 - func_ov004_021fd684((f32) shape->verts[0].x / 4096.0f)) > 0
                         ? (0xC0 - func_ov004_021fd684((f32) shape->verts[0].x / 4096.0f)) * 4096 + 0.5f
                         : (0xC0 - func_ov004_021fd684((f32) shape->verts[0].x / 4096.0f)) * 4096 - 0.5f);
    uv[1].s = (s32) (func_ov004_021fd6ac((f32) shape->verts[1].y / 4096.0f) > 0
                         ? func_ov004_021fd6ac((f32) shape->verts[1].y / 4096.0f) * 4096 + 0.5f
                         : func_ov004_021fd6ac((f32) shape->verts[1].y / 4096.0f) * 4096 - 0.5f);
    uv[1].t = (s32) ((0xC0 - func_ov004_021fd684((f32) shape->verts[1].x / 4096.0f)) > 0
                         ? (0xC0 - func_ov004_021fd684((f32) shape->verts[1].x / 4096.0f)) * 4096 + 0.5f
                         : (0xC0 - func_ov004_021fd684((f32) shape->verts[1].x / 4096.0f)) * 4096 - 0.5f);
    uv[2].s = (s32) (func_ov004_021fd6ac((f32) shape->verts[2].y / 4096.0f) > 0
                         ? func_ov004_021fd6ac((f32) shape->verts[2].y / 4096.0f) * 4096 + 0.5f
                         : func_ov004_021fd6ac((f32) shape->verts[2].y / 4096.0f) * 4096 - 0.5f);
    uv[2].t = (s32) ((0xC0 - func_ov004_021fd684((f32) shape->verts[2].x / 4096.0f)) > 0
                         ? (0xC0 - func_ov004_021fd684((f32) shape->verts[2].x / 4096.0f)) * 4096 + 0.5f
                         : (0xC0 - func_ov004_021fd684((f32) shape->verts[2].x / 4096.0f)) * 4096 - 0.5f);
    uv[3].s = (s32) (func_ov004_021fd6ac((f32) shape->verts[3].y / 4096.0f) > 0
                         ? func_ov004_021fd6ac((f32) shape->verts[3].y / 4096.0f) * 4096 + 0.5f
                         : func_ov004_021fd6ac((f32) shape->verts[3].y / 4096.0f) * 4096 - 0.5f);
    uv[3].t = (s32) ((0xC0 - func_ov004_021fd684((f32) shape->verts[3].x / 4096.0f)) > 0
                         ? (0xC0 - func_ov004_021fd684((f32) shape->verts[3].x / 4096.0f)) * 4096 + 0.5f
                         : (0xC0 - func_ov004_021fd684((f32) shape->verts[3].x / 4096.0f)) * 4096 - 0.5f);
    func_020bd5b8(&trans);
    func_020bd5b8(&rot);
    func_020bd5b8(&m);
    func_020bd86c(&m, mtx, &m);
    PushMtx();
    func_020bfd98(&m);
    AlphaTest(1);
    AlphaBlend();
    func_020849f0(data_020fe9bc, texture, palette, 0, 0, -1);
    Begin(1);
    Color(0x7FFF);
    for (i = 0; i < 4; i++) {
        TexCoord(uv[i].s, uv[i].t);
        Vtx(shape->verts[i].x, shape->verts[i].y, shape->verts[i].z);
    }
    End();
    PopMtx(1);
}
