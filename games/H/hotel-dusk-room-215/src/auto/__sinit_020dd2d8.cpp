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

struct Statics1 {
    u8 unk_00[0x40];
    /* 0x40 */ Rect rects[4];
};

struct Statics2 {
    u8 unk_00[0x2C];
    /* 0x2C */ Rect rect;
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e780(Rect *self);
extern Node data_021f4a88;
extern Node data_021f4a94;
extern Node data_021f4aa0;
extern Node data_021f4aac;
extern Node data_021f4ab8;
extern Rect data_020f80e8;
extern Rect data_021f4ac4;
extern Rect data_021f4ad4;
extern Rect data_021f4ae4;
extern Rect data_021f4af4;
extern Statics1 data_021f4a84;
extern Statics2 data_020f80bc;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd2d8(void) {
    data_021f4a84.rects[1].left   = 0xE0;
    data_021f4a84.rects[1].top    = 0x38;
    data_021f4a84.rects[1].bottom = 0x56;
    data_021f4a84.rects[1].right  = 0x100;
    __register_global_object(&data_021f4ad4, func_0200e780, &data_021f4ab8);

    data_021f4a84.rects[2].left   = 0xE0;
    data_021f4a84.rects[2].top    = 0x68;
    data_021f4a84.rects[2].bottom = 0x88;
    data_021f4a84.rects[2].right  = 0x100;
    __register_global_object(&data_021f4ae4, func_0200e780, &data_021f4aa0);

    data_021f4a84.rects[3].left   = 0xA8;
    data_021f4a84.rects[3].top    = 0;
    data_021f4a84.rects[3].bottom = 0x10;
    data_021f4a84.rects[3].right  = 0xC0;
    __register_global_object(&data_021f4af4, func_0200e780, &data_021f4aac);

    data_021f4a84.rects[0].left   = 0xE0;
    data_021f4a84.rects[0].top    = 0;
    data_021f4a84.rects[0].bottom = 0x10;
    data_021f4a84.rects[0].right  = 0xF8;
    __register_global_object(&data_021f4ac4, func_0200e780, &data_021f4a88);

    data_020f80bc.rect.left   = 0xB1;
    data_020f80bc.rect.top    = 0;
    data_020f80bc.rect.bottom = 0x10;
    data_020f80bc.rect.right  = 0xED;
    __register_global_object(&data_020f80e8, func_0200e780, &data_021f4a94);
}
}
