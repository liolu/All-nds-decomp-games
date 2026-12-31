/* compiler: 2.0/sp2p2  */
/* func_02025d38 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02025d38.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct Vec2 {
    s32 x;
    s32 y;
} Vec2;
typedef struct Mtx22 {
    s32 m00;
    s32 m01;
    s32 m10;
    s32 m11;
} Mtx22;
typedef struct Mtx32 {
    s32 m00;
    s32 m01;
    s32 m10;
    s32 m11;
    s32 m20;
    s32 m21;
} Mtx32;
typedef struct Oam {
    union {
        u32 attr01;
        struct {
            u16 attr0;
            u16 attr1;
        } half;
        struct {
            u32 y : 8;
            u32 mode : 2;
            u32 objMode : 2;
            u32 mosaic : 1;
            u32 colors : 1;
            u32 shape : 2;
            u32 x : 9;
            u32 affine : 5;
            u32 size : 2;
        } bits;
        struct {
            u32 unk_0 : 28;
            u32 flipH : 1;
            u32 flipV : 1;
            u32 unk_30 : 2;
        } flip;
    } a;
    union {
        u16 attr2;
        struct {
            u32 charNo : 10;
            u32 priority : 2;
            u32 palette : 4;
            u32 unk_16 : 16;
        } bits;
    } b;
} Oam;
typedef struct CellOam {
    u16 attr0;
    u16 attr1;
    u16 attr2;
} CellOam;
typedef struct Cell {
    u16 numOams;
    u16 attr;
    const CellOam *oams;
} Cell;
typedef struct MtxCache {
    Mtx22 mtx;
    u16 affineIndex[4][2];
} MtxCache;
typedef struct RenderCore RenderCore;
typedef struct Surface {
    Vec2 viewPos;
    Vec2 viewSize;
    int active;
    int type;
    void (*beforeCell)(RenderCore *core, const Cell *cell);
    void (*afterCell)(RenderCore *core, const Cell *cell);
    void (*beforeOam)(RenderCore *core, const Cell *cell, u16 index);
    void (*afterOam)(RenderCore *core, const Cell *cell, u16 index);
} Surface;
struct RenderCore {
    Surface *surface;
    int affineMode;
    void *image;
    void *palette;
    u32 charOffset;
    u32 textureBase;
    u32 paletteBase;
    int (*registerOam)(const Oam *oam, u16 affineIndex, int doubleAffine);
    u16 (*registerAffine)(const Mtx22 *mtx);
    u32 flipFlags;
    MtxCache *mtxCache;
    const Mtx32 *mtx;
    int drawEnabled;
    s32 depth;
    Oam oam;
};
extern const u16 data_02091ce8[3][4];
extern const u16 data_02091d00[3][4];
extern const Mtx32 data_02091e54;
extern RenderCore *data_020aae44;
extern int func_0201d604(const RenderCore *core);
extern int func_0201d618(const RenderCore *core);
extern void func_0201cb34(const Mtx22 *m, Oam *oam, const Vec2 *base);
static inline int Oam_Flip(const Oam *oam) {
    return (oam->a.flip.flipV << 1) | oam->a.flip.flipH;
}
static inline int Shape_Width(int shape) {
    return data_02091d00[(shape & 0xC000) >> 14][(shape & 0xC0000000) >> 30];
}
static inline int Shape_Height(int shape) {
    return data_02091ce8[(shape & 0xC000) >> 14][(shape & 0xC0000000) >> 30];
}
static inline int Core_UsesAffine(const RenderCore *core) {
    if (core->flipFlags == 0 && core->mtxCache != ((void *) 0) ) {
        return 1;
    }
    return 0;
}
void func_0201cdf4(const Surface *surface, const Cell *cell) {
    u16 i;
    u32 charOffset;
    u16 affineIndex;
    u32 flipH;
    u32 flipV;
    int shape;
    MtxCache *cache;
    int flip;
    int affine;
    RenderCore *first;
    Oam *oam;
    const Mtx32 *mtx;
    Vec2 base;

    first = data_020aae44;
    mtx   = first->mtx != ((void *) 0) ? first->mtx : &data_02091e54;
    oam   = &first->oam;

    base.x = mtx->m20;
    base.y = mtx->m21;
    base.x -= surface->viewPos.x;
    base.y -= surface->viewPos.y;
    charOffset = data_020aae44->charOffset;
    affine     = Core_UsesAffine(data_020aae44);

    for (i = 0; i < cell->numOams; i++) {
        const CellOam *source;

        data_020aae44->drawEnabled = 1;
        source                     = &cell->oams[i];
        oam->a.half.attr0          = source->attr0;
        oam->a.half.attr1          = source->attr1;
        oam->b.attr2               = source->attr2;
        if (surface->beforeOam != ((void *) 0) ) {
            surface->beforeOam(data_020aae44, cell, i);
        }
        if (data_020aae44->drawEnabled) {
            oam->b.bits.charNo += charOffset;
            if (affine) {
                Mtx22 m;
                RenderCore *core;


                flip        = Oam_Flip(oam);
                core        = data_020aae44;
                cache       = core->mtxCache;
                affineIndex = cache->affineIndex[flip][surface->type - 1];
                if (affineIndex == 0xFFFF) {
                    if (flip == 0) {
                        affineIndex = core->registerAffine(&cache->mtx);
                    } else {
                        Mtx22 flipped = cache->mtx;
                        if (flip & 1) {
                            flipped.m00 = -flipped.m00;
                            flipped.m01 = -flipped.m01;
                        }
                        if (flip & 2) {
                            flipped.m10 = -flipped.m10;
                            flipped.m11 = -flipped.m11;
                        }
                        affineIndex = core->registerAffine(&flipped);
                    }
                    cache->affineIndex[flip][surface->type - 1] = affineIndex;
                }
                m.m00 = mtx->m00;
                m.m01 = mtx->m01;
                m.m10 = mtx->m10;
                m.m11 = mtx->m11;
                func_0201cb34(&m, oam, &base);
            } else {
                affineIndex = 0xFFFE;
                if (data_020aae44->flipFlags) {
                    shape = (int) (oam->a.attr01 & 0xC000C000);
                    flipH = oam->a.flip.flipH;
                    flipH ^= func_0201d604(data_020aae44);
                    flipV = oam->a.flip.flipV;
                    flipV ^= func_0201d618(data_020aae44);
                    oam->a.attr01 = (oam->a.attr01 & ~0x10000000) | (flipH << 28);
                    oam->a.attr01 = (oam->a.attr01 & ~0x20000000) | (flipV << 29);
                    if (func_0201d604(data_020aae44)) {
                        oam->a.bits.x = -(oam->a.bits.x + Shape_Width(shape));
                    }
                    if (func_0201d618(data_020aae44)) {
                        oam->a.bits.y = -(oam->a.bits.y + Shape_Height(shape));
                    }
                }
                oam->a.bits.x += base.x >> 12;
                oam->a.bits.y += base.y >> 12;
            }
            if (data_020aae44->registerOam(oam, affineIndex, 0) != 1) {
                return;
            }
            if (surface->afterOam != ((void *) 0) ) {
                surface->afterOam(data_020aae44, cell, i);
            }
        }
    }
}
