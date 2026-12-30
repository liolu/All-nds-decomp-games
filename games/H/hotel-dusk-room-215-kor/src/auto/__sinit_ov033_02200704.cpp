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
void func_0200e9d0(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov033_022009e0;
}
extern Node data_ov033_022009e0;
extern Rect data_ov033_02200a10;
extern Rect data_ov033_02200a20;
extern Node data_ov033_02200a04;
extern Rect data_ov033_02200a30;
extern Node data_ov033_022009ec;
extern Rect data_ov033_02200a40;
extern Node data_ov033_022009f8;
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

__declspec(INIT) void __sinit_ov033_02200704(void) {
    Rect_Init(&bss::data_ov033_022009e0.rect_030, 0xE0, 0, 0x100, 0x20);
    __register_global_object(&data_ov033_02200a10, func_0200e9d0, &data_ov033_022009e0);
    Rect_Init(&bss::data_ov033_022009e0.rect_040, 0x50, 0x30, 0x88, 0x98);
    __register_global_object(&data_ov033_02200a20, func_0200e9d0, &data_ov033_02200a04);
    Rect_Init(&bss::data_ov033_022009e0.rect_050, 0x88, 0x40, 0xC8, 0x80);
    __register_global_object(&data_ov033_02200a30, func_0200e9d0, &data_ov033_022009ec);
    Rect_Init(&bss::data_ov033_022009e0.rect_060, 0x68, 0x58, 0x88, 0x90);
    __register_global_object(&data_ov033_02200a40, func_0200e9d0, &data_ov033_022009f8);
}
}
