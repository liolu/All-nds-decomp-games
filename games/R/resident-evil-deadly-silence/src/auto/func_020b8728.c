/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Sprite {
    u8 unk_00[0x14];
    u16 color;
    u8 unk_16[0xE];
    u8 alpha;
    u8 unk_25;
    u8 format;
    u8 poly_id;
    u8 unk_28[4];
    u32 tex_addr;
    u32 pal_addr;
    s32 size_s;
    s32 size_t_;
} Sprite;

static inline void TexImageParam(u32 fmt, u32 gen, u32 s, u32 t, u32 pltt0, u32 addr) {
    *(volatile u32 *) 0x040004A8 = ((fmt << 26) | addr) | (gen << 30) | (s << 20) | (t << 23) | (pltt0 << 29);
}

static inline void TexPlttBase(u32 addr, u32 fmt) {
    *(volatile u32 *) 0x040004AC = addr >> (4 - (fmt == 2));
}

static inline void PolygonAttr(u32 light, u32 mode, u32 cull, u32 id, u32 alpha, u32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

static inline void MaterialColorDiffAmb(u16 dif, u16 amb, s32 vtx) {
    *(volatile u32 *) 0x040004C0 = dif | (amb << 16) | (vtx ? 0x8000 : 0);
}

void func_020b8728(Sprite *spr) {
    TexImageParam(spr->format, 1, spr->size_s, spr->size_t_, 1, spr->tex_addr & 0xFFFF);
    TexPlttBase((spr->pal_addr & 0xFFFF) << 3, spr->format);
    PolygonAttr(0, 0, 2, spr->poly_id, spr->alpha, 0);
    MaterialColorDiffAmb(spr->color, spr->color, 1);
}
