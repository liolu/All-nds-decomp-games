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
void func_ov032_021fe5c8(Rect *self);
extern Node data_ov032_021fe860;
extern Node data_ov032_021fe86c;
extern Rect data_ov032_021fe878;
extern Rect data_ov032_021fe888;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov032_021fe860;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov032_021fe62c(void) {
    storage::data_ov032_021fe860.rects[1].left   = 0xE0;
    storage::data_ov032_021fe860.rects[1].top    = 0;
    storage::data_ov032_021fe860.rects[1].bottom = 0x20;
    storage::data_ov032_021fe860.rects[1].right  = 0x100;
    __register_global_object(&data_ov032_021fe888, func_ov032_021fe5c8, &data_ov032_021fe860);

    storage::data_ov032_021fe860.rects[0].left   = 0x38;
    storage::data_ov032_021fe860.rects[0].top    = 0x48;
    storage::data_ov032_021fe860.rects[0].bottom = 0x78;
    storage::data_ov032_021fe860.rects[0].right  = 0x60;
    __register_global_object(&data_ov032_021fe878, func_ov032_021fe5c8, &data_ov032_021fe86c);
}
}
