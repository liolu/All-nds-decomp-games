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
    u8 unk_00[0x14];
    /* 0x14 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e780(Rect *self);
extern Node data_021f47e0;
extern Node data_021f47ec;
extern Rect data_020ea248;
extern Rect data_020ea258;
extern Statics data_020ea234;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dc89c(void) {
    data_020ea234.rects[0].left   = 0x70;
    data_020ea234.rects[0].top    = 0x40;
    data_020ea234.rects[0].bottom = 0x80;
    data_020ea234.rects[0].right  = 0x90;
    __register_global_object(&data_020ea248, func_0200e780, &data_021f47e0);

    data_020ea234.rects[1].left   = 0x90;
    data_020ea234.rects[1].top    = 0x30;
    data_020ea234.rects[1].bottom = 0x90;
    data_020ea234.rects[1].right  = 0xB0;
    __register_global_object(&data_020ea258, func_0200e780, &data_021f47ec);
}
}
