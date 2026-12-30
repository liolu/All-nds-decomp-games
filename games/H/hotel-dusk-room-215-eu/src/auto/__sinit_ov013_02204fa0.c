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
void func_ov013_02204e80(Rect *self);
extern Statics data_ov013_02205460;
extern Rect data_ov013_022054a0;
extern Node data_ov013_0220547c;
extern Rect data_ov013_022054b0;
extern Node data_ov013_02205488;
extern Rect data_ov013_022054c0;
extern Node data_ov013_02205494;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov013_02204fa0(void) {
    Rect_Init(&data_ov013_02205460.rect_040, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov013_022054a0, func_ov013_02204e80, &data_ov013_0220547c);
    Rect_Init(&data_ov013_02205460.rect_050, 0, 0, 0x40, 0xC0);
    __register_global_object(&data_ov013_022054b0, func_ov013_02204e80, &data_ov013_02205488);
    Rect_Init(&data_ov013_02205460.rect_060, 0xC0, 0, 0x100, 0xC0);
    __register_global_object(&data_ov013_022054c0, func_ov013_02204e80, &data_ov013_02205494);
}
