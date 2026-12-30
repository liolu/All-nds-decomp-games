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
    u8 pad_000[0xC];
    Rect rect_00C;
} Statics;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov019_02202e1c(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov019_02203100;
}
extern Node data_ov019_02203100;
extern Rect data_ov019_0220310c;
}

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov019_02202eb0(void) {
    Rect_Init(&bss::data_ov019_02203100.rect_00C, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov019_0220310c, func_ov019_02202e1c, &data_ov019_02203100);
}
}
