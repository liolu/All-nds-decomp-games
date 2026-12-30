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
void func_0200eab0(Rect *self);
extern Statics data_020f7638;
extern Rect data_020f7670;
extern Node data_021f7f30;
extern Rect data_020f7680;
extern Node data_021f7f3c;
extern Rect data_020f7690;
extern Node data_021f7f48;
extern Rect data_020f7650;
extern Node data_021f7f54;
extern Rect data_020f7660;
extern Node data_021f7f24;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020df2b4(void) {
    Rect_Init(&data_020f7638.rect_038, 0, 0, 0x20, 0xC0);
    __register_global_object(&data_020f7670, func_0200eab0, &data_021f7f30);
    Rect_Init(&data_020f7638.rect_048, 0xE0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f7680, func_0200eab0, &data_021f7f3c);
    Rect_Init(&data_020f7638.rect_058, 0, 0, 0x10, 0xC0);
    __register_global_object(&data_020f7690, func_0200eab0, &data_021f7f48);
    Rect_Init(&data_020f7638.rect_018, 0xF0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f7650, func_0200eab0, &data_021f7f54);
    Rect_Init(&data_020f7638.rect_028, 0xE0, 0xA0, 0x100, 0xC0);
    __register_global_object(&data_020f7660, func_0200eab0, &data_021f7f24);
}
