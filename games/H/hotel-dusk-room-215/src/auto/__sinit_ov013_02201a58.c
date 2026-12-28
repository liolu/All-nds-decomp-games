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
    Rect rect_040;
    Rect rect_050;
    Rect rect_060;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov013_02201938(Rect *self);
extern Statics data_ov013_02201f00;
extern Rect data_ov013_02201f40;
extern Node data_ov013_02201f1c;
extern Rect data_ov013_02201f50;
extern Node data_ov013_02201f28;
extern Rect data_ov013_02201f60;
extern Node data_ov013_02201f34;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov013_02201a58(void) {
    Rect_Init(&data_ov013_02201f00.rect_040, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov013_02201f40, func_ov013_02201938, &data_ov013_02201f1c);
    Rect_Init(&data_ov013_02201f00.rect_050, 0, 0, 0x40, 0xC0);
    __register_global_object(&data_ov013_02201f50, func_ov013_02201938, &data_ov013_02201f28);
    Rect_Init(&data_ov013_02201f00.rect_060, 0xC0, 0, 0x100, 0xC0);
    __register_global_object(&data_ov013_02201f60, func_ov013_02201938, &data_ov013_02201f34);
}
