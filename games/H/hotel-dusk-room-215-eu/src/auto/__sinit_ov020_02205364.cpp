/* Constructors of the five static rectangles of the overlay. */
#include "m2c.h"

struct Rect {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
};

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

struct Bss {
    Node nodes[5];
    Rect rect;
};

struct Data {
    u8 pad_00[0x30];
    Rect rects[4];
};

/* The two blocks, reached through their start. */
namespace block {
    extern "C" Bss data_ov020_02205b20;
    extern "C" Data data_ov020_0220550c;
} // namespace block

extern "C" {
void *__register_global_object(void *object, void (*destructor)(Rect *), Node *node);
void func_ov020_022027c0(Rect *self);
extern Node data_ov020_02205b20;
extern Node data_ov020_02205b2c;
extern Node data_ov020_02205b38;
extern Node data_ov020_02205b44;
extern Node data_ov020_02205b50;
extern Rect data_ov020_0220553c;
extern Rect data_ov020_0220554c;
extern Rect data_ov020_0220555c;
extern Rect data_ov020_0220556c;
extern Rect data_ov020_02205b5c;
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

__declspec(INIT) void __sinit_ov020_02205364(void) {
    Rect_Init(&block::data_ov020_02205b20.rect, 0, 0, 0x20, 0x20);
    __register_global_object(&data_ov020_02205b5c, func_ov020_022027c0, &data_ov020_02205b44);
    Rect_Init(&block::data_ov020_0220550c.rects[3], 0xE0, 0x20, 0xFF, 0x4F);
    __register_global_object(&data_ov020_0220556c, func_ov020_022027c0, &data_ov020_02205b2c);
    Rect_Init(&block::data_ov020_0220550c.rects[0], 0xE0, 0x68, 0xFF, 0x97);
    __register_global_object(&data_ov020_0220553c, func_ov020_022027c0, &data_ov020_02205b50);
    Rect_Init(&block::data_ov020_0220550c.rects[1], 0x1C, 0x10, 0x3C, 0xA0);
    __register_global_object(&data_ov020_0220554c, func_ov020_022027c0, &data_ov020_02205b38);
    Rect_Init(&block::data_ov020_0220550c.rects[2], 0x22, 0x2D, 0xC8, 0x8A);
    __register_global_object(&data_ov020_0220555c, func_ov020_022027c0, &data_ov020_02205b20);
}
}
