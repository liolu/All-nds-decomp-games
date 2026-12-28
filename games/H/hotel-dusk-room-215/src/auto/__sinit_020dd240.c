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
void func_0200e780(Rect *self);
extern Statics data_021f4a44;
extern Rect data_021f4a58;
extern Node data_021f4a4c;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd240(void) {
    Rect_Init(&data_021f4a44.rect_014, 0xE4, 0x9C, 0x100, 0xBC);
    __register_global_object(&data_021f4a58, func_0200e780, &data_021f4a4c);
}
