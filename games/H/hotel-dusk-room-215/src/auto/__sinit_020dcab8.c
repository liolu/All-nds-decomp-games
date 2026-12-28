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
    u8 pad_0C[0x14];
    Rect rect_20;
    Rect rect_30;
    u8 pad_40[0x14];
    Rect rect_54;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e780(Rect *self);
extern Statics data_020ebb98;
extern Rect data_020ebbb8;
extern Rect data_020ebbc8;
extern Rect data_020ebbec[2];
extern Node data_021f4860;
extern Node data_021f486c;
extern Node data_021f4878;
extern Node data_021f4884;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dcab8(void) {
    Rect *second;
    s32 x;
    s32 y;

    x                            = data_020ebb98.x;
    data_020ebb98.rect_54.left   = x - 4;
    y                            = data_020ebb98.y1;
    data_020ebb98.rect_54.top    = y - 4;
    data_020ebb98.rect_54.bottom = y + 0x34;
    data_020ebb98.rect_54.right  = x + 0x14;
    __register_global_object(&data_020ebbec[0], func_0200e780, &data_021f4878);
    second = &data_020ebbec[1];
    Rect_Init(second, data_020ebb98.x - 4, data_020ebb98.y2 - 4, data_020ebb98.x + 0x14, data_020ebb98.y2 + 0x34);
    __register_global_object(second, func_0200e780, &data_021f4860);
    Rect_Init(&data_020ebb98.rect_30, 0x70, 0xC, 0x90, 0x54);
    __register_global_object(&data_020ebbc8, func_0200e780, &data_021f486c);
    Rect_Init(&data_020ebb98.rect_20, 0x70, 0x6C, 0x90, 0xB4);
    __register_global_object(&data_020ebbb8, func_0200e780, &data_021f4884);
}
