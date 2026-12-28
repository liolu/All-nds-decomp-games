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
void func_0200e780(Rect *self);
extern Statics data_020eb8e8;
extern Rect data_020eb904;
extern Node data_021f4848;
extern Rect data_020eb914;
extern Node data_021f4854;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dca30(void) {
    Rect_Init(&data_020eb8e8.rect_01C, 0x70, 0xC, 0x90, 0x54);
    __register_global_object(&data_020eb904, func_0200e780, &data_021f4848);
    Rect_Init(&data_020eb8e8.rect_02C, 0x70, 0x6C, 0x90, 0xB4);
    __register_global_object(&data_020eb914, func_0200e780, &data_021f4854);
}
