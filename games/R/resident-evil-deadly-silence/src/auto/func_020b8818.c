/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct TexRef {
    u8 tex;
    u8 pal;
    s32 size_s;
    s32 size_t_;
} TexRef;

typedef struct Sprite {
    u8 unk_00[0x14];
    u16 color;
    u8 unk_16[0xE];
    u8 alpha;
    u8 bank;
    u8 format;
    u8 poly_id;
    TexRef *ref;
} Sprite;

typedef struct VramSlot {
    u32 addr;
    u8 unk_04[0x10];
} VramSlot;

extern VramSlot data_0213c59c[];
extern VramSlot data_0213c09c[];

static inline void TexImageParam(u32 fmt, u32 gen, u32 s, u32 t, u32 pltt0, u32 addr) {
    *(volatile u32 *) 0x040004A8 = (fmt << 26) | addr | (gen << 30) | (s << 20) | (t << 23) | (pltt0 << 29);
}

static inline void TexPlttBase(u32 addr, u32 fmt) {
    *(volatile u32 *) 0x040004AC = addr >> (4 - (fmt == 2));
}

static inline u32 PalAddr(u32 pal, u32 bank) {
    return ((pal & 0xFFFF) << 3) + (bank << 5);
}

static inline void PolygonAttr(u32 light, u32 mode, u32 cull, u32 id, u32 alpha, u32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void MaterialColorDiffAmb(u16 dif, u16 amb, s32 vtx) {
    *(volatile u32 *) 0x040004C0 = dif | (amb << 16) | (vtx ? 0x8000 : 0);
}

void func_020b8818(Sprite *spr) {
    if (spr->ref != 0) {
        TexImageParam(spr->format, 1, spr->ref->size_s, spr->ref->size_t_, 1, data_0213c59c[spr->ref->tex].addr & 0xFFFF);
        TexPlttBase(PalAddr(data_0213c09c[spr->ref->pal].addr, spr->bank), spr->format);
    } else {
        TexImageParam(0, 0, 0, 0, 1, 0);
        TexPlttBase(0, 0);
    }
    PolygonAttr(0, 0, 3, spr->poly_id, spr->alpha, 0x800);
    MaterialColorDiffAmb(spr->color, spr->color, 1);
}
