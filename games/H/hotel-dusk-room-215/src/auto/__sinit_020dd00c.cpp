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

struct Statics {
    u8 unk_00[0x10];
    /* 0x10 */ Rect rects[4];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e780(Rect *self);
extern Node data_021f49d0;
extern Node data_021f49dc;
extern Node data_021f49e8;
extern Node data_021f49f4;
extern Rect data_020f4228;
extern Rect data_020f4238;
extern Rect data_020f4248;
extern Rect data_020f4258;
extern Statics data_020f4218;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd00c(void) {
    data_020f4218.rects[3].left   = 0x60;
    data_020f4218.rects[3].top    = 0xE;
    data_020f4218.rects[3].bottom = 0x1C;
    data_020f4218.rects[3].right  = 0x7A;
    __register_global_object(&data_020f4258, func_0200e780, &data_021f49f4);

    data_020f4218.rects[0].left   = 0x60;
    data_020f4218.rects[0].top    = 0xA5;
    data_020f4218.rects[0].bottom = 0xB3;
    data_020f4218.rects[0].right  = 0x7A;
    __register_global_object(&data_020f4228, func_0200e780, &data_021f49d0);

    data_020f4218.rects[1].left   = 0xC4;
    data_020f4218.rects[1].top    = 0x28;
    data_020f4218.rects[1].bottom = 0x5F;
    data_020f4218.rects[1].right  = 0xD2;
    __register_global_object(&data_020f4238, func_0200e780, &data_021f49dc);

    data_020f4218.rects[2].left   = 0xC4;
    data_020f4218.rects[2].top    = 0x60;
    data_020f4218.rects[2].bottom = 0x88;
    data_020f4218.rects[2].right  = 0xD2;
    __register_global_object(&data_020f4248, func_0200e780, &data_021f49e8);
}
}
