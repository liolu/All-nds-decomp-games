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
void func_0200e9d0(Rect *self);
extern Node data_021f4d58;
extern Node data_021f4d64;
extern Node data_021f4d70;
extern Rect data_021f4d7c;
extern Rect data_021f4d8c;
extern Rect data_021f4d9c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f4d58;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd0e0(void) {
    storage::data_021f4d58.rects[2].left   = 0x80;
    storage::data_021f4d58.rects[2].top    = 0x2A;
    storage::data_021f4d58.rects[2].bottom = 0x3A;
    storage::data_021f4d58.rects[2].right  = 0x90;
    __register_global_object(&data_021f4d9c, func_0200e9d0, &data_021f4d70);

    storage::data_021f4d58.rects[0].left   = 0x20;
    storage::data_021f4d58.rects[0].top    = 0x2A;
    storage::data_021f4d58.rects[0].bottom = 0x95;
    storage::data_021f4d58.rects[0].right  = 0xDE;
    __register_global_object(&data_021f4d7c, func_0200e9d0, &data_021f4d58);

    storage::data_021f4d58.rects[1].left   = 4;
    storage::data_021f4d58.rects[1].top    = 4;
    storage::data_021f4d58.rects[1].bottom = 0x24;
    storage::data_021f4d58.rects[1].right  = 0x20;
    __register_global_object(&data_021f4d8c, func_0200e9d0, &data_021f4d64);
}
}
