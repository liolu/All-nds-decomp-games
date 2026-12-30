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
void func_ov001_02201c20(Rect *self);
extern Node data_ov001_02201e20;
extern Rect data_ov001_02201e2c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov001_02201e20;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov001_02201c80(void) {
    storage::data_ov001_02201e20.rect.left   = 0xE0;
    storage::data_ov001_02201e20.rect.top    = 0;
    storage::data_ov001_02201e20.rect.bottom = 0x20;
    storage::data_ov001_02201e20.rect.right  = 0x100;
    __register_global_object(&data_ov001_02201e2c, func_ov001_02201c20, &data_ov001_02201e20);
}
}
