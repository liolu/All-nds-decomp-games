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
    Rect rects[4];
};

/* The whole block, reached through its start, which is also its first rectangle. */
namespace block {
    extern "C" Statics data_020f3eac;
}

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
s32 func_02098c64(void *self);
extern u8 data_02104afc[];
extern Rect data_020f3eac;
extern Rect data_020f3ebc;
extern Rect data_020f3ecc;
extern Rect data_020f3edc;
extern Node data_021f4dbc;
extern Node data_021f4db0;
extern Node data_021f4dc8;
extern Node data_021f4dd4;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd1a0(void) {
    block::data_020f3eac.rects[0].left   = 0xCD;
    block::data_020f3eac.rects[0].top    = 8;
    block::data_020f3eac.rects[0].bottom = 0xB8;
    block::data_020f3eac.rects[0].right  = 0xFF;
    __register_global_object(&data_020f3eac, func_0200e9d0, &data_021f4dbc);

    block::data_020f3eac.rects[1].left   = 0;
    block::data_020f3eac.rects[1].top    = 0x9F;
    block::data_020f3eac.rects[1].bottom = 0xBF;
    block::data_020f3eac.rects[1].right  = 0x20;
    __register_global_object(&data_020f3ebc, func_0200e9d0, &data_021f4dc8);

    block::data_020f3eac.rects[2] = func_02098c64(data_02104afc) != 0 ? Rect(0xE7, 0, 0xFF, 0xBF) : Rect(0xE7, 0, 0xFF, 0xBF);
    __register_global_object(&data_020f3ecc, func_0200e9d0, &data_021f4db0);

    block::data_020f3eac.rects[3].left   = 0x20;
    block::data_020f3eac.rects[3].top    = 0x30;
    block::data_020f3eac.rects[3].bottom = 0x90;
    block::data_020f3eac.rects[3].right  = 0xC0;
    __register_global_object(&data_020f3edc, func_0200e9d0, &data_021f4dd4);
}
}
