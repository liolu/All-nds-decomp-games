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
    s32 x;
    s32 y1;
    s32 y2;

    Rect rect_20;
    Rect rect_30;
    u8 pad_40[0x14];
    Rect rect_54;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern Statics data_020ed2ec;
extern Rect data_020ed2f8;
extern Rect data_020ed308;
extern Rect data_020ed32c[2];
extern Node data_021f4ce0;
extern Node data_021f4cec;
extern Node data_021f4cf8;
extern Node data_021f4d04;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dcf0c(void) {
    Rect *second;
    s32 x;
    s32 y;

    x                            = data_020ed2ec.x;
    data_020ed2ec.rect_54.left   = x - 4;
    y                            = data_020ed2ec.y1;
    data_020ed2ec.rect_54.top    = y - 4;
    data_020ed2ec.rect_54.bottom = y + 0x34;
    data_020ed2ec.rect_54.right  = x + 0x14;
    __register_global_object(&data_020ed32c[0], func_0200e9d0, &data_021f4cf8);
    second = &data_020ed32c[1];
    Rect_Init(second, data_020ed2ec.x - 4, data_020ed2ec.y2 - 4, data_020ed2ec.x + 0x14, data_020ed2ec.y2 + 0x34);
    __register_global_object(second, func_0200e9d0, &data_021f4ce0);
    Rect_Init(&data_020ed2ec.rect_30, 0x70, 0xC, 0x90, 0x54);
    __register_global_object(&data_020ed308, func_0200e9d0, &data_021f4cec);
    Rect_Init(&data_020ed2ec.rect_20, 0x70, 0x6C, 0x90, 0xB4);
    __register_global_object(&data_020ed2f8, func_0200e9d0, &data_021f4d04);
}
