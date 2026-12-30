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
    u8 pad_000[0x18];
    Rect rect_018;
    Rect rect_028;
} Statics;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov029_022019d0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov029_02203800;
}
extern Node data_ov029_02203800;
extern Rect data_ov029_02203818;
extern Rect data_ov029_02203828;
extern Node data_ov029_0220380c;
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

__declspec(INIT) void __sinit_ov029_0220352c(void) {
    Rect_Init(&bss::data_ov029_02203800.rect_018, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov029_02203818, func_ov029_022019d0, &data_ov029_02203800);
    Rect_Init(&bss::data_ov029_02203800.rect_028, 0xE0, 0x24, 0x100, 0x44);
    __register_global_object(&data_ov029_02203828, func_ov029_022019d0, &data_ov029_0220380c);
}
}
