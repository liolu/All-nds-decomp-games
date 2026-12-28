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
    u8 pad_000[0x34];
    Rect rect_034;
    Rect rect_044;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e780(Rect *self);
extern Statics data_020eb420;
extern Rect data_020eb454;
extern Node data_021f47f8;
extern Rect data_020eb464;
extern Node data_021f4804;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dc920(void) {
    Rect_Init(&data_020eb420.rect_034, 0xA0, 0x18, 0xC0, 0x58);
    __register_global_object(&data_020eb454, func_0200e780, &data_021f47f8);
    Rect_Init(&data_020eb420.rect_044, 0xA0, 0x68, 0xC0, 0xA8);
    __register_global_object(&data_020eb464, func_0200e780, &data_021f4804);
}
