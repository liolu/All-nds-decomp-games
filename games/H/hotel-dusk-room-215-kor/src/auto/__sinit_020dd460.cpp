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
    Rect rects[4];
};

/* The whole block, reached through its start, which is also its first rectangle. */
namespace block {
    extern "C" Statics data_020f4690;
}

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_021f4e50;
extern Node data_021f4e5c;
extern Node data_021f4e68;
extern Node data_021f4e74;
extern Rect data_020f46a0;
extern Rect data_020f46b0;
extern Rect data_020f46c0;
extern Rect data_020f4690;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd460(void) {
    block::data_020f4690.rects[3].left   = 0x60;
    block::data_020f4690.rects[3].top    = 0xE;
    block::data_020f4690.rects[3].bottom = 0x1C;
    block::data_020f4690.rects[3].right  = 0x7A;
    __register_global_object(&data_020f46c0, func_0200e9d0, &data_021f4e74);

    block::data_020f4690.rects[0].left   = 0x60;
    block::data_020f4690.rects[0].top    = 0xA5;
    block::data_020f4690.rects[0].bottom = 0xB3;
    block::data_020f4690.rects[0].right  = 0x7A;
    __register_global_object(&data_020f4690, func_0200e9d0, &data_021f4e50);

    block::data_020f4690.rects[1].left   = 0xC4;
    block::data_020f4690.rects[1].top    = 0x28;
    block::data_020f4690.rects[1].bottom = 0x5F;
    block::data_020f4690.rects[1].right  = 0xD2;
    __register_global_object(&data_020f46a0, func_0200e9d0, &data_021f4e5c);

    block::data_020f4690.rects[2].left   = 0xC4;
    block::data_020f4690.rects[2].top    = 0x60;
    block::data_020f4690.rects[2].bottom = 0x88;
    block::data_020f4690.rects[2].right  = 0xD2;
    __register_global_object(&data_020f46b0, func_0200e9d0, &data_021f4e68);
}
}
