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
    Node nodes[2];
    /* 0x18 */ Rect rects[2];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200eab0(Rect *self);
extern Node data_021f7d30;
extern Node data_021f7d3c;
extern Rect data_021f7d58;
extern Rect data_021f7d48;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f7d30;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020deb50(void) {
    storage::data_021f7d30.rects[1].left   = 0xaf;
    storage::data_021f7d30.rects[1].top    = 0x10;
    storage::data_021f7d30.rects[1].bottom = 0xb7;
    storage::data_021f7d30.rects[1].right  = 0xce;
    __register_global_object(&data_021f7d58, func_0200eab0, &data_021f7d3c);

    storage::data_021f7d30.rects[0].left   = 0xce;
    storage::data_021f7d30.rects[0].top    = 0x10;
    storage::data_021f7d30.rects[0].bottom = 0xb7;
    storage::data_021f7d30.rects[0].right  = 0xf0;
    __register_global_object(&data_021f7d48, func_0200eab0, &data_021f7d30);
}
}
