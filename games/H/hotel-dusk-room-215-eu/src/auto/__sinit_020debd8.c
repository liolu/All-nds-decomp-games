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
    u8 pad_000[0x1C];
    Rect rect_01C;
    Rect rect_02C;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200eab0(Rect *self);
extern Statics data_020ee9b4;
extern Rect data_020ee9d0;
extern Node data_021f7d68;
extern Rect data_020ee9e0;
extern Node data_021f7d74;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020debd8(void) {
    Rect_Init(&data_020ee9b4.rect_01C, 0x70, 0xC, 0x90, 0x54);
    __register_global_object(&data_020ee9d0, func_0200eab0, &data_021f7d68);
    Rect_Init(&data_020ee9b4.rect_02C, 0x70, 0x6C, 0x90, 0xB4);
    __register_global_object(&data_020ee9e0, func_0200eab0, &data_021f7d74);
}
