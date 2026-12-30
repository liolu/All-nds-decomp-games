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
    u8 pad_000[0x18];
    Rect rect_018;
    Rect rect_028;
    Rect rect_038;
    Rect rect_048;
    Rect rect_058;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e6d0(Rect *self);
extern Statics data_020f4bec;
extern Rect data_020f4c24;
extern Node data_021f4a90;
extern Rect data_020f4c34;
extern Node data_021f4a9c;
extern Rect data_020f4c44;
extern Node data_021f4aa8;
extern Rect data_020f4c04;
extern Node data_021f4ab4;
extern Rect data_020f4c14;
extern Node data_021f4a84;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd3f8(void) {
    Rect_Init(&data_020f4bec.rect_038, 0, 0, 0x20, 0xC0);
    __register_global_object(&data_020f4c24, func_0200e6d0, &data_021f4a90);
    Rect_Init(&data_020f4bec.rect_048, 0xE0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f4c34, func_0200e6d0, &data_021f4a9c);
    Rect_Init(&data_020f4bec.rect_058, 0, 0, 0x10, 0xC0);
    __register_global_object(&data_020f4c44, func_0200e6d0, &data_021f4aa8);
    Rect_Init(&data_020f4bec.rect_018, 0xF0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f4c04, func_0200e6d0, &data_021f4ab4);
    Rect_Init(&data_020f4bec.rect_028, 0xE0, 0xA0, 0x100, 0xC0);
    __register_global_object(&data_020f4c14, func_0200e6d0, &data_021f4a84);
}
