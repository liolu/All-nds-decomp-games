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
    u8 pad_000[0x24];
    Rect rect_024;
    Rect rect_034;
    Rect rect_044;
} Statics;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov016_021ff5e0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov016_021ff860;
}
extern Node data_ov016_021ff860;
extern Rect data_ov016_021ff884;
extern Node data_ov016_021ff878;
extern Rect data_ov016_021ff894;
extern Rect data_ov016_021ff8a4;
extern Node data_ov016_021ff86c;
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

__declspec(INIT) void __sinit_ov016_021ff610(void) {
    Rect_Init(&bss::data_ov016_021ff860.rect_024, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov016_021ff884, func_ov016_021ff5e0, &data_ov016_021ff878);
    Rect_Init(&bss::data_ov016_021ff860.rect_034, 4, 4, 0x24, 0x20);
    __register_global_object(&data_ov016_021ff894, func_ov016_021ff5e0, &data_ov016_021ff860);
    Rect_Init(&bss::data_ov016_021ff860.rect_044, 4, 0x9C, 0x24, 0xBC);
    __register_global_object(&data_ov016_021ff8a4, func_ov016_021ff5e0, &data_ov016_021ff86c);
}
}
