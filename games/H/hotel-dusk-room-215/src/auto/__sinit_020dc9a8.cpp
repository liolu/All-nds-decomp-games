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
void func_0200e780(Rect *self);
extern Node data_021f4810;
extern Node data_021f481c;
extern Rect data_021f4828;
extern Rect data_021f4838;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f4810;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dc9a8(void) {
    storage::data_021f4810.rects[0].left   = 0xAF;
    storage::data_021f4810.rects[0].top    = 0x5D;
    storage::data_021f4810.rects[0].bottom = 0xB7;
    storage::data_021f4810.rects[0].right  = 0xCE;
    __register_global_object(&data_021f4828, func_0200e780, &data_021f4810);

    storage::data_021f4810.rects[1].left   = 0xCE;
    storage::data_021f4810.rects[1].top    = 0x60;
    storage::data_021f4810.rects[1].bottom = 0xB7;
    storage::data_021f4810.rects[1].right  = 0xF0;
    __register_global_object(&data_021f4838, func_0200e780, &data_021f481c);
}
}
