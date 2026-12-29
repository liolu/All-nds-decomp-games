/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Entity {
    u8 active;
    u8 unk_01[0xD];
    u16 flags;
    u8 unk_10[0x16];
    u8 unk_26;
    u8 unk_27;
    u8 unk_28[0x84];
    u8 tex;
    u8 pal;
    u8 unk_ae[2];
    s32 size_s;
    s32 size_t_;
} Entity;

typedef struct VramSlot {
    u32 addr;
    u8 unk_04[0x10];
} VramSlot;

extern VramSlot data_0213c59c[];
extern VramSlot data_0213c09c[];
s32 func_020b8964(u8 a, u8 b);
void func_01ffcab4(Entity *ent);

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

static inline void MaterialColorSpecEmi(u16 spec, u16 emi, s32 shin) {
    *(volatile u32 *) 0x040004C4 = spec | (emi << 16) | (shin ? 0x8000 : 0);
}

void func_020b8998(Entity *ent) {
    if (ent->active) {
        u8 alpha;

        TexImageParam(3, 1, ent->size_s, ent->size_t_, 1, data_0213c59c[ent->tex].addr & 0xFFFF);
        TexPlttBase(PalAddr(data_0213c09c[ent->pal].addr, (ent->unk_27 >> 3)), 3);
        if (ent->flags & 0x4000) {
            alpha = data_02123db4[(ent->flags >> 12) & 3];
        } else {
            alpha = 31;
        }
        PolygonAttr(0, 0, 3, func_020b8964(ent->unk_26, ent->unk_27), alpha, 0x800);
        MaterialColorDiffAmb(0x7FFF, 0x7FFF, 1);
        MaterialColorSpecEmi(0, 0x7FFF, 1);
        func_01ffcab4(ent);
    }
}
