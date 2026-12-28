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
    u8 pad_000[0x48];
    Rect rect_048;
} Statics;

typedef struct {
    u8 pad_000[0x50];
    Rect rect_050;
    u8 pad_060[0x38];
    Rect rect_098;
} Statics2;

extern "C" {
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_ov039_021fe5e4(Rect *self);
// The statics are reached through the start of the .bss block, whose first member is also a node.
namespace bss {
    extern "C" Statics data_ov039_021fec80;
}
extern Node data_ov039_021fec80;
extern Statics2 data_ov039_021fe9a0;
extern Rect data_ov039_021fecc8;
extern Rect data_ov039_021fe9f0[2];
extern Node data_ov039_021feca4;
extern Node data_ov039_021fec8c;
extern Rect data_ov039_021fea38[3];
extern Node data_ov039_021fec98;
extern Node data_ov039_021fecb0;
extern Node data_ov039_021fecbc;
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

__declspec(INIT) void __sinit_ov039_021fe834(void) {
    Rect_Init(&bss::data_ov039_021fec80.rect_048, 0xE0, 0x24, 0x100, 0x44);
    __register_global_object(&data_ov039_021fecc8, func_ov039_021fe5e4, &data_ov039_021fec80);
    Rect_Init(&data_ov039_021fe9a0.rect_050, 0x68, 0x90, 0x70, 0x98);
    __register_global_object(&data_ov039_021fe9f0[0], func_ov039_021fe5e4, &data_ov039_021feca4);
    Rect *rect_1 = &data_ov039_021fe9f0[1];
    Rect_Init(rect_1, 0xC0, 0x88, 0xC8, 0x98);
    __register_global_object(rect_1, func_ov039_021fe5e4, &data_ov039_021fec8c);
    Rect_Init(&data_ov039_021fe9a0.rect_098, 0x28, 0x90, 0x40, 0xA0);
    __register_global_object(&data_ov039_021fea38[0], func_ov039_021fe5e4, &data_ov039_021fec98);
    Rect *rect_2 = &data_ov039_021fea38[1];
    Rect_Init(rect_2, 0xC8, 0x68, 0xD0, 0x80);
    __register_global_object(rect_2, func_ov039_021fe5e4, &data_ov039_021fecb0);
    Rect *rect_3 = &data_ov039_021fea38[2];
    Rect_Init(rect_3, 0x78, 0x78, 0x80, 0x80);
    __register_global_object(rect_3, func_ov039_021fe5e4, &data_ov039_021fecbc);
}
}
