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
void func_ov015_021fe1bc(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov015_021fe520;
}
extern Node data_ov015_021fe520;
extern Rect data_ov015_021fe560;
extern Rect data_ov015_021fe570;
extern Node data_ov015_021fe52c;
extern Rect data_ov015_021fe580;
extern Node data_ov015_021fe538;
extern Rect data_ov015_021fe550;
extern Node data_ov015_021fe544;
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

__declspec(INIT) void __sinit_ov015_021fe220(void) {
    Rect_Init(&bss::data_ov015_021fe520.rect_040, 0xE2, 4, 0xFA, 0x24);
    __register_global_object(&data_ov015_021fe560, func_ov015_021fe1bc, &data_ov015_021fe520);
    Rect_Init(&bss::data_ov015_021fe520.rect_050, 0x70, 0x80, 0xD8, 0xA0);
    __register_global_object(&data_ov015_021fe570, func_ov015_021fe1bc, &data_ov015_021fe52c);
    Rect_Init(&bss::data_ov015_021fe520.rect_060, 0x70, 0x20, 0xD8, 0x40);
    __register_global_object(&data_ov015_021fe580, func_ov015_021fe1bc, &data_ov015_021fe538);
    Rect_Init(&bss::data_ov015_021fe520.rect_030, 0x68, 0x50, 0xB8, 0x70);
    __register_global_object(&data_ov015_021fe550, func_ov015_021fe1bc, &data_ov015_021fe544);
}
}
