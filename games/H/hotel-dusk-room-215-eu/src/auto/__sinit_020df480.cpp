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
void func_0200eab0(Rect *self);
extern Node data_021f7fa8;
extern Node data_021f7fb4;
extern Node data_021f7fc0;
extern Node data_021f7fcc;
extern Node data_021f7fd8;
extern Rect data_020faa2c;
extern Rect data_021f7fe4;
extern Rect data_021f7ff4;
extern Rect data_021f8004;
extern Rect data_021f8014;
extern Statics1 data_021f7fa4;
extern Statics2 data_020faa00;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020df480(void) {
    data_021f7fa4.rects[1].left   = 0xE0;
    data_021f7fa4.rects[1].top    = 0x38;
    data_021f7fa4.rects[1].bottom = 0x56;
    data_021f7fa4.rects[1].right  = 0x100;
    __register_global_object(&data_021f7ff4, func_0200eab0, &data_021f7fd8);

    data_021f7fa4.rects[2].left   = 0xE0;
    data_021f7fa4.rects[2].top    = 0x68;
    data_021f7fa4.rects[2].bottom = 0x88;
    data_021f7fa4.rects[2].right  = 0x100;
    __register_global_object(&data_021f8004, func_0200eab0, &data_021f7fc0);

    data_021f7fa4.rects[3].left   = 0xA8;
    data_021f7fa4.rects[3].top    = 0;
    data_021f7fa4.rects[3].bottom = 0x10;
    data_021f7fa4.rects[3].right  = 0xC0;
    __register_global_object(&data_021f8014, func_0200eab0, &data_021f7fcc);

    data_021f7fa4.rects[0].left   = 0xE0;
    data_021f7fa4.rects[0].top    = 0;
    data_021f7fa4.rects[0].bottom = 0x10;
    data_021f7fa4.rects[0].right  = 0xF8;
    __register_global_object(&data_021f7fe4, func_0200eab0, &data_021f7fa8);

    data_020faa00.rect.left   = 0xB1;
    data_020faa00.rect.top    = 0;
    data_020faa00.rect.bottom = 0x10;
    data_020faa00.rect.right  = 0xED;
    __register_global_object(&data_020faa2c, func_0200eab0, &data_021f7fb4);
}
}
