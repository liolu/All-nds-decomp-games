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
    u8 pad_000[0x28];
    Rect rect_028;
    Rect rect_038;
    Rect rect_048;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov002_02204d84(Rect *self);
extern Statics data_ov002_02205300;
extern Rect data_ov002_02205328;
extern Node data_ov002_02205310;
extern Rect data_ov002_02205338;
extern Node data_ov002_0220531c;
extern Rect data_ov002_02205348;
extern Node data_ov002_02205304;

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov002_02204ffc(void) {
    Rect_Init(&data_ov002_02205300.rect_028, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov002_02205328, func_ov002_02204d84, &data_ov002_02205310);
    Rect_Init(&data_ov002_02205300.rect_038, 0, 0, 0x20, 0x20);
    __register_global_object(&data_ov002_02205338, func_ov002_02204d84, &data_ov002_0220531c);
    Rect_Init(&data_ov002_02205300.rect_048, 0, 0xA0, 0x20, 0xC0);
    __register_global_object(&data_ov002_02205348, func_ov002_02204d84, &data_ov002_02205304);
}
