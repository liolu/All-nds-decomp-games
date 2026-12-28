#include "m2c.h"

struct Rect {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;

    Rect(s32 l, s32 t, s32 r, s32 b) {
        left   = l;
        top    = t;
        bottom = b;
        right  = r;
    }
    Rect(const Rect &other) {
        left   = other.left;
        top    = other.top;
        bottom = other.bottom;
        right  = other.right;
    }
    void operator=(const Rect &other) {
        left   = other.left;
        top    = other.top;
        bottom = other.bottom;
        right  = other.right;
    }
};

/* Entry of the list of global destructors. */
struct Node {
    Node *next;
    void *destructor;
    void *object;
};

struct Statics {
    u8 unk_00[0x14];
    /* 0x14 */ Rect rects[4];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e780(Rect *self);
s32 func_02097350(void *self);
extern u8 data_021046b8[];
extern Statics data_020f3968;
extern Rect data_020f397c;
extern Rect data_020f398c;
extern Rect data_020f399c;
extern Rect data_020f39ac;
extern Node data_021f4930;
extern Node data_021f493c;
extern Node data_021f4948;
extern Node data_021f4954;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dcd4c(void) {
    data_020f3968.rects[0].left   = 0xCD;
    data_020f3968.rects[0].top    = 8;
    data_020f3968.rects[0].bottom = 0xB8;
    data_020f3968.rects[0].right  = 0xFF;
    __register_global_object(&data_020f397c, func_0200e780, &data_021f4930);

    data_020f3968.rects[1].left   = 0;
    data_020f3968.rects[1].top    = 0x9F;
    data_020f3968.rects[1].bottom = 0xBF;
    data_020f3968.rects[1].right  = 0x20;
    __register_global_object(&data_020f398c, func_0200e780, &data_021f4948);

    data_020f3968.rects[2] = func_02097350(data_021046b8) != 0 ? Rect(0xE7, 0, 0xFF, 0xBF) : Rect(0xE7, 0, 0xFF, 0xBF);
    __register_global_object(&data_020f399c, func_0200e780, &data_021f493c);

    data_020f3968.rects[3].left   = 0x20;
    data_020f3968.rects[3].top    = 0x30;
    data_020f3968.rects[3].bottom = 0x90;
    data_020f3968.rects[3].right  = 0xC0;
    __register_global_object(&data_020f39ac, func_0200e780, &data_021f4954);
}
}
