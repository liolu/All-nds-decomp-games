#include "m2c.h"

typedef struct {
    s32 id;
    s16 kind;
    u8 pad_06[0xA];
    s32 slot;
    s32 unk_14;
    s32 state;
    u8 pad_1C[4];
    f32 alpha;
    u8 pad_24[0xC0];
    u8 dark;
} Obj;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Image;

s32 func_02007904();
Image *func_020842ac();
void func_02086818();
void func_02086b74();
void func_02084988();
extern u8 data_020fda08[];
extern s32 data_020e1c70[];
extern u8 data_020fe578[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_0208699c(Obj *self, s32 depth, s32 arg2, s32 scale) {
    s32 state = func_02007904(data_020fda08);
    Image *image;
    s16 scaleX;
    s16 scaleY;
    s32 level;

    if (state < 0) {
        return;
    }
    if (state > 1) {
        return;
    }
    image = func_020842ac(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id);
    if (image->width == 0x80 && image->height == 0x60) {
        func_02086818(self);
    } else if (image->width == 0x100 && image->height == 0xC0) {
        func_02086b74(self, 0x1E);
    }
    scaleX = FxMul(scale, -0x1000);
    scaleY = FxMul(scale, 0x1000);
    if (self->slot < 0) {
        return;
    }
    if (self->state >= 7 && self->state < 11) {
        return;
    }
    if (!(self->alpha > 0.0f)) {
        return;
    }
    level = 31.0f * self->alpha;
    if (level >= 31) {
        level = 31;
    }
    if (self->dark != 0) {
        level = 18;
    }
    func_02084988(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id, scaleX, scaleX, scaleY, scaleY, 0x1060,
                  (s16) depth, 4, 0, (u16) (level | level << 5 | level << 10), 0);
}
