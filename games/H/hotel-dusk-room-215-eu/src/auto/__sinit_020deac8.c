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
    u8 pad_000[0x54];
    Rect rect_034;
    Rect rect_044;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200eab0(Rect *self);
extern Statics data_020ee298;
extern Rect data_020ee2ec;
extern Node data_021f7d24;
extern Rect data_020ee2fc;
extern Node data_021f7d18;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020deac8(void) {
    Rect_Init(&data_020ee298.rect_034, 0xA0, 0x18, 0xC0, 0x58);
    __register_global_object(&data_020ee2ec, func_0200eab0, &data_021f7d24);
    Rect_Init(&data_020ee298.rect_044, 0xA0, 0x68, 0xC0, 0xA8);
    __register_global_object(&data_020ee2fc, func_0200eab0, &data_021f7d18);
}
