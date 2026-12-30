#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    s32 link[3];
} Node;

typedef struct {
    u8 pad_00[0x14];
    Rect rect_14;
} Statics;

s32 func_02097358(void *);
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e6d0(Rect *self);
extern s32 data_02104738;
extern Statics data_020f3c4c;
extern Rect data_020f3c60;
extern Node data_021f4a44;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

static inline void Rect_Copy(Rect *self, const Rect *other) {
    self->left   = other->left;
    self->top    = other->top;
    self->bottom = other->bottom;
    self->right  = other->right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd254(void) {
    Rect wide;
    Rect normal;
    const Rect *rect;

    if (func_02097358(&data_02104738) != 0) {
        Rect_Init(&wide, 0xE7, 0, 0xFF, 0xBF);
        rect = &wide;
    } else {
        Rect_Init(&normal, 0xE7, 0, 0xFF, 0xBF);
        rect = &normal;
    }
    Rect_Copy(&data_020f3c4c.rect_14, rect);
    __register_global_object(&data_020f3c60, func_0200e6d0, &data_021f4a44);
}
