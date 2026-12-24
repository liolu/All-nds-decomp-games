/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int m[6];
} Mtx32;

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x04 */ int affine;
    /* 0x08 */ Mtx32 mtx;
} Cache;

struct Renderer;

typedef struct {
    /* 0x00 */ int unk_00[16];
    /* 0x40 */ void (*draw)(struct Renderer *renderer, void *ops, int arg2, int arg3, Mtx32 *mtx);
} Ops;

typedef struct Renderer {
    /* 0x00 */ int unk_00[28];
    /* 0x70 */ int unk_70;
    /* 0x74 */ Ops *ops;
    /* 0x78 */ u16 *palettes;
    /* 0x7C */ int options;
    /* 0x80 */ int unk_80;
    /* 0x84 */ volatile int overrides; // volatile: the target loads this field again for a bit test with no store in between
    /* 0x88 */ u16 priority;
    /* 0x8A */ u16 palette;
    /* 0x8C */ u32 mode;
    /* 0x90 */ int mosaic;
    /* 0x94 */ u16 paletteOffset;
} Renderer;

typedef struct {
    /* 0x00 */ u16 usedSlots;
    /* 0x02 */ u16 nextId;
    /* 0x04 */ int recording;
    /* 0x08 */ Renderer *renderer;
    /* 0x0C */ int current;
} MtxState;

typedef struct {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 id;
    /* 0x04 */ u16 state;
    /* 0x06 */ u16 unk_06;
} MtxSlot;

typedef struct {
    /* 0x00 */ int unk_00[4];
    /* 0x10 */ int affine[4];
} ObjSlot;

extern MtxState data_020ae2ec;
extern int data_020ae2fc[];
extern MtxSlot data_020ae37c[];
extern Mtx32 data_020ae47c[];
extern Mtx32 data_020ae77c[];
extern ObjSlot data_020aea7c[];
extern Cache data_02096ea8;

typedef struct {
    /* 0x00 */ u32 y : 8;
    u32 affineMode : 2;
    u32 mode : 2;
    u32 mosaic : 1;
    u32 colorMode : 1;
    u32 shape : 2;
    u32 x : 9;
    u32 affineIndex : 5;
    u32 size : 2;
    /* 0x04 */ u32 tile : 10;
    u32 priority : 2;
    u32 palette : 4;
    u32 affineParam : 16;
} ObjBits;

typedef struct {
    /* 0x00 */ u32 attr01;
    /* 0x04 */ u16 attr2;
    /* 0x06 */ u16 unk_06;
} ObjWords;

typedef union {
    ObjBits bits;
    ObjWords words;
} ObjAttr;

typedef struct {
    /* 0x00 */ int unk_00[14];
    /* 0x38 */ ObjAttr attr;
} Context;

u16 *func_02024690(Renderer *renderer);
u16 func_0202234c(u16 *palettes, u16 index);

static inline Mtx32 *Mtx_GetCurrent(void) {
    if (data_020ae2ec.recording != 0) {
        data_02096ea8.mtx.m[4] = data_020ae47c[data_020ae2ec.current].m[4];
        data_02096ea8.mtx.m[5] = data_020ae47c[data_020ae2ec.current].m[5];
        return &data_02096ea8.mtx;
    }
    return &data_020ae47c[data_020ae2ec.current];
}

static inline void Obj_SetMosaic(ObjAttr *attr, int enabled) {
    if (enabled) {
        attr->words.attr01 |= 0x1000;
    } else {
        attr->words.attr01 &= ~0x1000;
    }
}

static inline int Obj_GetPalette(const ObjAttr *attr) {
    return (attr->words.attr2 & 0xF000) >> 12;
}

static inline void Obj_SetMode(ObjAttr *attr, int mode, s32 palette) {
    attr->words.attr01 = (mode << 10) | (attr->words.attr01 & ~0xC00);
    attr->words.attr2  = (attr->words.attr2 & ~0xF000) | (palette << 12);
}

static inline void Obj_ApplyOverrides(ObjAttr *attr) {
    if (data_020ae2ec.renderer->overrides != 0) {
        if (data_020ae2ec.renderer->overrides & 1) {
            attr->bits.priority = data_020ae2ec.renderer->priority;
        }
        if (data_020ae2ec.renderer->overrides & 2) {
            attr->bits.palette = data_020ae2ec.renderer->palette;
        }
        if (data_020ae2ec.renderer->overrides & 0x10) {
            attr->bits.palette = attr->bits.palette + data_020ae2ec.renderer->paletteOffset;
        }
        if (data_020ae2ec.renderer->overrides & 4) {
            Obj_SetMosaic(attr, data_020ae2ec.renderer->mosaic);
        }
        if (data_020ae2ec.renderer->overrides & 8) {
            Obj_SetMode(attr, data_020ae2ec.renderer->mode, Obj_GetPalette(attr));
        }
    }
}

void func_0202314c(Context *self, int arg1, int arg2) {
    u16 *palettes = func_02024690(data_020ae2ec.renderer);
    Renderer *renderer;
    Ops *ops;

    if (palettes != NULL) {
        self->attr.bits.palette = func_0202234c(palettes, Obj_GetPalette(&self->attr));
    }
    Obj_ApplyOverrides(&self->attr);
    renderer = data_020ae2ec.renderer;
    ops      = renderer->ops;
    if (ops->draw != NULL) {
        ops->draw(renderer, ops, arg1, arg2, Mtx_GetCurrent());
    }
}
