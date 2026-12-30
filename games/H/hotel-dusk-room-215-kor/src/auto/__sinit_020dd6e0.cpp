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
    Node node;
    /* 0x0C */ Rect rect;
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_0200e9d0(Rect *self);
extern Node data_021f4ee8;
extern Rect data_021f4ef4;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_021f4ee8;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd6e0(void) {
    storage::data_021f4ee8.rect.left   = 0x1E;
    storage::data_021f4ee8.rect.top    = 0x46;
    storage::data_021f4ee8.rect.bottom = 0x7E;
    storage::data_021f4ee8.rect.right  = 0x36;
    __register_global_object(&data_021f4ef4, func_0200e9d0, &data_021f4ee8);
}
}
