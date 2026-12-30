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
    u8 pad_000[0x40];
    Rect rect_034;
    Rect rect_044;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern Statics data_020eca34;
extern Rect data_020eca74;
extern Node data_021f4c84;
extern Rect data_020eca84;
extern Node data_021f4c78;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dcd74(void) {
    Rect_Init(&data_020eca34.rect_034, 0xA0, 0x18, 0xC0, 0x58);
    __register_global_object(&data_020eca74, func_0200e9d0, &data_021f4c84);
    Rect_Init(&data_020eca34.rect_044, 0xA0, 0x68, 0xC0, 0xA8);
    __register_global_object(&data_020eca84, func_0200e9d0, &data_021f4c78);
}
