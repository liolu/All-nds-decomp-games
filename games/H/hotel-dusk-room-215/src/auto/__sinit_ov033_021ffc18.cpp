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
    Rect rect_040;
    Rect rect_050;
    Rect rect_060;
} Statics;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov033_021ffb90(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov033_021fff60;
}
extern Node data_ov033_021fff60;
extern Rect data_ov033_021fff90;
extern Rect data_ov033_021fffa0;
extern Node data_ov033_021fff84;
extern Rect data_ov033_021fffb0;
extern Node data_ov033_021fff6c;
extern Rect data_ov033_021fffc0;
extern Node data_ov033_021fff78;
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

__declspec(INIT) void __sinit_ov033_021ffc18(void) {
    Rect_Init(&bss::data_ov033_021fff60.rect_030, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov033_021fff90, func_ov033_021ffb90, &data_ov033_021fff60);
    Rect_Init(&bss::data_ov033_021fff60.rect_040, 0x50, 0x30, 0x88, 0x98);
    __register_global_object(&data_ov033_021fffa0, func_ov033_021ffb90, &data_ov033_021fff84);
    Rect_Init(&bss::data_ov033_021fff60.rect_050, 0x88, 0x40, 0xC8, 0x80);
    __register_global_object(&data_ov033_021fffb0, func_ov033_021ffb90, &data_ov033_021fff6c);
    Rect_Init(&bss::data_ov033_021fff60.rect_060, 0x68, 0x58, 0x88, 0x90);
    __register_global_object(&data_ov033_021fffc0, func_ov033_021ffb90, &data_ov033_021fff78);
}
}
