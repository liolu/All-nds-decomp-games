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
    u8 pad_000[0x14];
    Rect rect_014;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov031_021fdf00(Rect *self);
extern Statics data_ov031_021fe1c0;
extern Rect data_ov031_021fe1d4;
extern Node data_ov031_021fe1c8;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov031_021fdf54(void) {
    Rect_Init(&data_ov031_021fe1c0.rect_014, 0x96, 0x54, 0xC8, 0x65);
    __register_global_object(&data_ov031_021fe1d4, func_ov031_021fdf00, &data_ov031_021fe1c8);
}
