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
void func_0200e6d0(Rect *self);
s32 func_02097358(void *self);
extern u8 data_02104738[];
extern Statics data_020f367c;
extern Rect data_020f3690;
extern Rect data_020f36a0;
extern Rect data_020f36b0;
extern Rect data_020f36c0;
extern Node data_021f49b0;
extern Node data_021f49bc;
extern Node data_021f49c8;
extern Node data_021f49d4;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd038(void) {
    data_020f367c.rects[0].left   = 0xCD;
    data_020f367c.rects[0].top    = 8;
    data_020f367c.rects[0].bottom = 0xB8;
    data_020f367c.rects[0].right  = 0xFF;
    __register_global_object(&data_020f3690, func_0200e6d0, &data_021f49b0);

    data_020f367c.rects[1].left   = 0;
    data_020f367c.rects[1].top    = 0x9F;
    data_020f367c.rects[1].bottom = 0xBF;
    data_020f367c.rects[1].right  = 0x20;
    __register_global_object(&data_020f36a0, func_0200e6d0, &data_021f49c8);

    data_020f367c.rects[2] = func_02097358(data_02104738) != 0 ? Rect(0xE7, 0, 0xFF, 0xBF) : Rect(0xE7, 0, 0xFF, 0xBF);
    __register_global_object(&data_020f36b0, func_0200e6d0, &data_021f49bc);

    data_020f367c.rects[3].left   = 0x20;
    data_020f367c.rects[3].top    = 0x30;
    data_020f367c.rects[3].bottom = 0x90;
    data_020f367c.rects[3].right  = 0xC0;
    __register_global_object(&data_020f36c0, func_0200e6d0, &data_021f49d4);
}
}
