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
void func_ov009_02204fe8(Rect *self);
extern Node data_ov009_022053a0;
extern Node data_ov009_022053ac;
extern Node data_ov009_022053b8;
extern Rect data_ov009_022053c4;
extern Rect data_ov009_022053d4;
extern Rect data_ov009_022053e4;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov009_022053a0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov009_022050d8(void) {
    storage::data_ov009_022053a0.rects[0].left   = 0xE0;
    storage::data_ov009_022053a0.rects[0].top    = 0;
    storage::data_ov009_022053a0.rects[0].bottom = 0x20;
    storage::data_ov009_022053a0.rects[0].right  = 0x100;
    __register_global_object(&data_ov009_022053c4, func_ov009_02204fe8, &data_ov009_022053a0);

    storage::data_ov009_022053a0.rects[1].left   = 0;
    storage::data_ov009_022053a0.rects[1].top    = 0;
    storage::data_ov009_022053a0.rects[1].bottom = 0x20;
    storage::data_ov009_022053a0.rects[1].right  = 0x20;
    __register_global_object(&data_ov009_022053d4, func_ov009_02204fe8, &data_ov009_022053ac);

    storage::data_ov009_022053a0.rects[2].left   = 0;
    storage::data_ov009_022053a0.rects[2].top    = 0xA0;
    storage::data_ov009_022053a0.rects[2].bottom = 0xC0;
    storage::data_ov009_022053a0.rects[2].right  = 0x20;
    __register_global_object(&data_ov009_022053e4, func_ov009_02204fe8, &data_ov009_022053b8);
}
}
