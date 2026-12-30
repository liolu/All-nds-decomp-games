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
    u8 pad_000[0x44];
    Rect rect_044;
    Rect rect_054;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov037_02201588(Rect *self);
extern Statics data_ov037_022016bc;
extern Rect data_ov037_02201700;
extern Node data_ov037_022018a0;
extern Rect data_ov037_02201710;
extern Node data_ov037_022018ac;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov037_022015fc(void) {
    Rect_Init(&data_ov037_022016bc.rect_044, 0x40, 0x50, 0x80, 0xAA);
    __register_global_object(&data_ov037_02201700, func_ov037_02201588, &data_ov037_022018a0);
    Rect_Init(&data_ov037_022016bc.rect_054, 0x60, 0x70, 0x80, 0xA0);
    __register_global_object(&data_ov037_02201710, func_ov037_02201588, &data_ov037_022018ac);
}
