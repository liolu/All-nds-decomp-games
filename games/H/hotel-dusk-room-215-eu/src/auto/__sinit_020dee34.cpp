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
    Node nodes[3];
    /* 0x24 */ Rect rects[3];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200eab0(Rect *self);
extern Node data_021f7df8;
extern Node data_021f7e04;
extern Node data_021f7e10;
extern Rect data_021f7e1c;
extern Rect data_021f7e2c;
extern Rect data_021f7e3c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f7df8;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dee34(void) {
    storage::data_021f7df8.rects[2].left   = 0x80;
    storage::data_021f7df8.rects[2].top    = 0x2A;
    storage::data_021f7df8.rects[2].bottom = 0x3A;
    storage::data_021f7df8.rects[2].right  = 0x90;
    __register_global_object(&data_021f7e3c, func_0200eab0, &data_021f7e10);

    storage::data_021f7df8.rects[0].left   = 0x20;
    storage::data_021f7df8.rects[0].top    = 0x2A;
    storage::data_021f7df8.rects[0].bottom = 0x95;
    storage::data_021f7df8.rects[0].right  = 0xDE;
    __register_global_object(&data_021f7e1c, func_0200eab0, &data_021f7df8);

    storage::data_021f7df8.rects[1].left   = 4;
    storage::data_021f7df8.rects[1].top    = 4;
    storage::data_021f7df8.rects[1].bottom = 0x24;
    storage::data_021f7df8.rects[1].right  = 0x20;
    __register_global_object(&data_021f7e2c, func_0200eab0, &data_021f7e04);
}
}
