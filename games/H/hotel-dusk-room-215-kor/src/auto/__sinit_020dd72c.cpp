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
    u8 unk_00[0xc];
    /* 0xc */ Rect rect;
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_021f4f08;
extern Node data_021f4f14;
extern Node data_021f4f20;
extern Node data_021f4f2c;
extern Node data_021f4f38;
extern Rect data_020f8100;
extern Rect data_021f4f44;
extern Rect data_021f4f54;
extern Rect data_021f4f64;
extern Rect data_021f4f74;
extern Statics1 data_021f4f04;
extern Statics2 data_020f80f4;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd72c(void) {
    data_021f4f04.rects[1].left   = 0xE0;
    data_021f4f04.rects[1].top    = 0x38;
    data_021f4f04.rects[1].bottom = 0x56;
    data_021f4f04.rects[1].right  = 0x100;
    __register_global_object(&data_021f4f54, func_0200e9d0, &data_021f4f38);

    data_021f4f04.rects[2].left   = 0xE0;
    data_021f4f04.rects[2].top    = 0x68;
    data_021f4f04.rects[2].bottom = 0x88;
    data_021f4f04.rects[2].right  = 0x100;
    __register_global_object(&data_021f4f64, func_0200e9d0, &data_021f4f20);

    data_021f4f04.rects[3].left   = 0xA8;
    data_021f4f04.rects[3].top    = 0;
    data_021f4f04.rects[3].bottom = 0x10;
    data_021f4f04.rects[3].right  = 0xC0;
    __register_global_object(&data_021f4f74, func_0200e9d0, &data_021f4f2c);

    data_021f4f04.rects[0].left   = 0xE0;
    data_021f4f04.rects[0].top    = 0;
    data_021f4f04.rects[0].bottom = 0x10;
    data_021f4f04.rects[0].right  = 0xF8;
    __register_global_object(&data_021f4f44, func_0200e9d0, &data_021f4f08);

    data_020f80f4.rect.left   = 0xB1;
    data_020f80f4.rect.top    = 0;
    data_020f80f4.rect.bottom = 0x10;
    data_020f80f4.rect.right  = 0xED;
    __register_global_object(&data_020f8100, func_0200e9d0, &data_021f4f14);
}
}
