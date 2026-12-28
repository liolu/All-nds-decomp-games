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
    u8 pad_000[0x28];
    Rect rect_028;
    Rect rect_038;
    Rect rect_048;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov002_022017d8(Rect *self);
extern Statics data_ov002_02201d60;
extern Rect data_ov002_02201d88;
extern Node data_ov002_02201d70;
extern Rect data_ov002_02201d98;
extern Node data_ov002_02201d7c;
extern Rect data_ov002_02201da8;
extern Node data_ov002_02201d64;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_02201a50(void) {
    Rect_Init(&data_ov002_02201d60.rect_028, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov002_02201d88, func_ov002_022017d8, &data_ov002_02201d70);
    Rect_Init(&data_ov002_02201d60.rect_038, 0, 0, 0x20, 0x20);
    __register_global_object(&data_ov002_02201d98, func_ov002_022017d8, &data_ov002_02201d7c);
    Rect_Init(&data_ov002_02201d60.rect_048, 0, 0xA0, 0x20, 0xC0);
    __register_global_object(&data_ov002_02201da8, func_ov002_022017d8, &data_ov002_02201d64);
}
