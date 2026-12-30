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
    u8 pad_000[0x10];
    Rect rect_01C;
    Rect rect_02C;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern Statics data_020ed098;
extern Rect data_020ed0a8;
extern Node data_021f4cc8;
extern Rect data_020ed0b8;
extern Node data_021f4cd4;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dce84(void) {
    Rect_Init(&data_020ed098.rect_01C, 0x70, 0xC, 0x90, 0x54);
    __register_global_object(&data_020ed0a8, func_0200e9d0, &data_021f4cc8);
    Rect_Init(&data_020ed098.rect_02C, 0x70, 0x6C, 0x90, 0xB4);
    __register_global_object(&data_020ed0b8, func_0200e9d0, &data_021f4cd4);
}
