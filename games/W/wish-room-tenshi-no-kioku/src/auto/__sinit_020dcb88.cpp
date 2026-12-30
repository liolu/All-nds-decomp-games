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
void func_0200e6d0(Rect *self);
extern Node data_021f486c;
extern Node data_021f4860;
extern Rect data_020ea428;
extern Rect data_020ea438;
extern Statics data_020ea414;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dcb88(void) {
    data_020ea414.rects[0].left   = 0x80;
    data_020ea414.rects[0].top    = 0x40;
    data_020ea414.rects[0].bottom = 0x80;
    data_020ea414.rects[0].right  = 0xa0;
    __register_global_object(&data_020ea428, func_0200e6d0, &data_021f486c);

    data_020ea414.rects[1].left   = 0xa0;
    data_020ea414.rects[1].top    = 0x30;
    data_020ea414.rects[1].bottom = 0x90;
    data_020ea414.rects[1].right  = 0xc0;
    __register_global_object(&data_020ea438, func_0200e6d0, &data_021f4860);
}
}
