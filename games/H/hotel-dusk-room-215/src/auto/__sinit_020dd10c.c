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
void func_0200e780(Rect *self);
extern Statics data_020f4efc;
extern Rect data_020f4f34;
extern Node data_021f4a10;
extern Rect data_020f4f44;
extern Node data_021f4a1c;
extern Rect data_020f4f54;
extern Node data_021f4a28;
extern Rect data_020f4f14;
extern Node data_021f4a34;
extern Rect data_020f4f24;
extern Node data_021f4a04;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd10c(void) {
    Rect_Init(&data_020f4efc.rect_038, 0, 0, 0x20, 0xC0);
    __register_global_object(&data_020f4f34, func_0200e780, &data_021f4a10);
    Rect_Init(&data_020f4efc.rect_048, 0xE0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f4f44, func_0200e780, &data_021f4a1c);
    Rect_Init(&data_020f4efc.rect_058, 0, 0, 0x10, 0xC0);
    __register_global_object(&data_020f4f54, func_0200e780, &data_021f4a28);
    Rect_Init(&data_020f4efc.rect_018, 0xF0, 0, 0x100, 0xC0);
    __register_global_object(&data_020f4f14, func_0200e780, &data_021f4a34);
    Rect_Init(&data_020f4efc.rect_028, 0xE0, 0xA0, 0x100, 0xC0);
    __register_global_object(&data_020f4f24, func_0200e780, &data_021f4a04);
}
