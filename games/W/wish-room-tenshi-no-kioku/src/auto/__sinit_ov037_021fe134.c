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
void func_ov037_021fe0c0(Rect *self);
extern Statics data_ov037_021fe1e0;
extern Rect data_ov037_021fe224;
extern Node data_ov037_021fe42c;
extern Rect data_ov037_021fe234;
extern Node data_ov037_021fe420;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov037_021fe134(void) {
    Rect_Init(&data_ov037_021fe1e0.rect_044, 0x40, 0x50, 0x80, 0xAA);
    __register_global_object(&data_ov037_021fe224, func_ov037_021fe0c0, &data_ov037_021fe42c);
    Rect_Init(&data_ov037_021fe1e0.rect_054, 0x60, 0x70, 0x80, 0xA0);
    __register_global_object(&data_ov037_021fe234, func_ov037_021fe0c0, &data_ov037_021fe420);
}
