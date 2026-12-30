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
void func_ov005_02201314(Rect *self);
extern Node data_ov005_02201760;
extern Rect data_ov005_0220176c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov005_02201760;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov005_022014dc(void) {
    storage::data_ov005_02201760.rect.left   = 0xE4;
    storage::data_ov005_02201760.rect.top    = 0;
    storage::data_ov005_02201760.rect.bottom = 0x20;
    storage::data_ov005_02201760.rect.right  = 0xFC;
    __register_global_object(&data_ov005_0220176c, func_ov005_02201314, &data_ov005_02201760);
}
}
