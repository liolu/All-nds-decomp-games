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
void func_ov024_022035e8(Rect *self);
extern Node data_ov024_02203de0;
extern Rect data_ov024_02203dec;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov024_02203de0;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov024_022038e8(void) {
    storage::data_ov024_02203de0.rect.left   = 0xE0;
    storage::data_ov024_02203de0.rect.top    = 0;
    storage::data_ov024_02203de0.rect.bottom = 0x20;
    storage::data_ov024_02203de0.rect.right  = 0x100;
    __register_global_object(&data_ov024_02203dec, func_ov024_022035e8, &data_ov024_02203de0);
}
}
