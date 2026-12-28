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
    u8 pad_000[0x30];
    Rect rect_030;
} Statics;

typedef struct {
    u8 pad_000[0x30];
    Rect rect_030;
    Rect rect_040;
    Rect rect_050;
} Statics2;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov020_021ff240(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov020_02202520;
}
extern Node data_ov020_02202520;
extern Statics2 data_ov020_02201f4c;
extern Rect data_ov020_02202550;
extern Node data_ov020_02202538;
extern Rect data_ov020_02201f7c;
extern Node data_ov020_02202544;
extern Rect data_ov020_02201f8c;
extern Node data_ov020_0220252c;
extern Rect data_ov020_02201f9c;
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

__declspec(INIT) void __sinit_ov020_02201de4(void) {
    Rect_Init(&bss::data_ov020_02202520.rect_030, 0, 0, 0x20, 0x20);
    __register_global_object(&data_ov020_02202550, func_ov020_021ff240, &data_ov020_02202538);
    Rect_Init(&data_ov020_02201f4c.rect_030, 0xE0, 0x20, 0xFF, 0x4F);
    __register_global_object(&data_ov020_02201f7c, func_ov020_021ff240, &data_ov020_02202544);
    Rect_Init(&data_ov020_02201f4c.rect_040, 0xE0, 0x68, 0xFF, 0x97);
    __register_global_object(&data_ov020_02201f8c, func_ov020_021ff240, &data_ov020_0220252c);
    Rect_Init(&data_ov020_02201f4c.rect_050, 0x1C, 0x10, 0x3C, 0xA0);
    __register_global_object(&data_ov020_02201f9c, func_ov020_021ff240, &data_ov020_02202520);
}
}
