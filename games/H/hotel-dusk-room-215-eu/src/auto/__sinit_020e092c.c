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
    u8 pad_000[0x24];
    Rect rect_024;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200eab0(Rect *self);
extern Statics data_02100248;
extern Rect data_0210026c;
extern Node data_021f8da8;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020e092c(void) {
    Rect_Init(&data_02100248.rect_024, 0x6C, 0x56, 0xAF, 0x6B);
    __register_global_object(&data_0210026c, func_0200eab0, &data_021f8da8);
}
