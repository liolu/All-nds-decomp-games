/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
    s16 tc(s32 cell) const {
        return ((v >> 4) + (cell << 12)) >> 8;
    }
    Fx operator<<(s32 n) const {
        return Fx(v << n);
    }
};

struct Vec3fx {
    Fx x;
    Fx y;
    Fx z;
};

struct GEngine {
    u8 pad[0xC];
    u16 sShift;
    u16 tShift;
};

struct SpritePart {
    s16 x;
    s16 y;
    u8 pad4;
    u8 width;
    u8 height;
    u8 lo : 5;
    u8 flipS : 1;
    u8 flipT : 1;
    u8 hi : 1;
    u8 pad8[2];
    u8 paletteNo;
    u8 padb;
};

struct PartList {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual s32 GetCount();
    virtual SpritePart *GetPart(s32 i);
};

struct PaletteSet {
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
    virtual s32 GetCount();
    virtual void *GetPalette(s32 i);
};

struct SpriteCellData {
    u8 pad[0x28];
    PartList parts;
    u8 pad2c[0x34 - 0x2C];
    s32 textureCount;
    void **textures;
};

extern "C" GEngine *GEngine_GetInstancePtr(void);
extern "C" void GEngine_SetMatrixMode(GEngine *, s32);
extern "C" void GEngine_PushMatrix(GEngine *);
extern "C" void GEngine_PopMatrix(GEngine *);
extern "C" void GEngine_Translate(GEngine *, Vec3fx);
extern "C" void GEngine_RotateX(GEngine *, Fx);
extern "C" void GEngine_RotateY(GEngine *, Fx);
extern "C" void GEngine_RotateZ(GEngine *, Fx);
extern "C" void GEngine_Scale(GEngine *, Vec3fx);
extern "C" void GEngine_BeginQuads(GEngine *, s32);
extern "C" void GEngine_BindTexture(GEngine *, void *, void *);
extern "C" void GEngine_UnbindTexture(GEngine *);
extern "C" void GEngine_EndPrimitive(GEngine *);

static inline void TexCoord(GEngine *engine, Fx s, Fx t, s32 sOffset, s32 tOffset) {
    s.v <<= engine->sShift;
    t.v <<= engine->tShift;
    *(volatile u32 *) REG_TEXCOORD_ADDR =
        (u16) (s16) (((s.v >> 4) + (sOffset << 12)) >> 8) | ((u32) (u16) (s16) (((t.v >> 4) + (tOffset << 12)) >> 8) << 16);
}

static inline void Vtx(s32 x, s32 y) {
    *(volatile u32 *) REG_VTX_16_ADDR = (u16) (s16) (x << 5) | ((u32) (u16) (s16) (y << 5) << 16);
    *(volatile u32 *) REG_VTX_16_ADDR = 0;
}

extern "C" void SpriteCell_Draw(SpriteCellData *cell, Vec3fx *pos, Vec3fx *rot, Vec3fx *scale, u8 *color,
                                PaletteSet *palettes) {
    GEngine *engine = GEngine_GetInstancePtr();
    GEngine_SetMatrixMode(engine, 1);
    GEngine_PushMatrix(engine);
    GEngine_Translate(engine, *pos);
    GEngine_RotateX(engine, rot->x);
    GEngine_RotateY(engine, rot->y);
    GEngine_RotateZ(engine, rot->z);
    GEngine_Scale(engine, *scale);
    SpritePart *part                 = cell->parts.GetPart(0);
    *(volatile u32 *) REG_COLOR_ADDR = (u16) ((color[0] >> 3) | ((color[1] >> 3) << 5) | ((color[2] >> 3) << 10));
    GEngine_BeginQuads(engine, color[3]);
    s32 i = 0;
    s32 offset;
    if (cell->parts.GetCount() > 0) {
        offset = 0;
        do {
            if (i < cell->textureCount) {
                u8 paletteNo = part->paletteNo;
                if (paletteNo < palettes->GetCount()) {
                    u8 *a = (u8 *) cell->textures;
                    GEngine_BindTexture(engine, *(void **) (a + offset), palettes->GetPalette(paletteNo));
                }
            }
            Fx s[4];
            Fx t[4];
            s32 sOffset;
            s32 tOffset;
            if (part->flipS != 1) {
                s[0].v  = 0;
                s[1].v  = 0;
                s[2].v  = 0x10000;
                s[3].v  = 0x10000;
                sOffset = 0;
            } else {
                s[0].v  = 0x10000;
                s[1].v  = 0x10000;
                sOffset = -1;
                s[2].v  = 0;
                s[3].v  = 0;
            }
            if (part->flipT != 1) {
                t[0].v  = 0;
                t[1].v  = 0x10000;
                t[2].v  = 0x10000;
                t[3].v  = 0;
                tOffset = 0;
            } else {
                t[0].v  = 0x10000;
                t[1].v  = 0;
                t[2].v  = 0;
                tOffset = -1;
                t[3].v  = 0x10000;
            }
            TexCoord(engine, s[0], t[0], sOffset, tOffset);
            Vtx(part->x, -part->y);
            TexCoord(engine, s[1], t[1], sOffset, tOffset);
            Vtx(part->x, -(part->y + part->height));
            TexCoord(engine, s[2], t[2], sOffset, tOffset);
            Vtx(part->x + part->width, -(part->y + part->height));
            TexCoord(engine, s[3], t[3], sOffset, tOffset);
            Vtx(part->x + part->width, -part->y);
            GEngine_UnbindTexture(engine);
            i++;
            part++;
            offset += 4;
        } while (i < cell->parts.GetCount());
    }
    GEngine_EndPrimitive(engine);
    GEngine_PopMatrix(engine);
}
