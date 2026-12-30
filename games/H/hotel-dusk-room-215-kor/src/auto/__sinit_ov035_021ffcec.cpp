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
extern Node data_ov035_021ffe80;
extern Rect data_ov035_021ffe8c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov035_021ffe80;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov035_021ffcec(void) {
    storage::data_ov035_021ffe80.rect.left   = 0xE0;
    storage::data_ov035_021ffe80.rect.top    = 0;
    storage::data_ov035_021ffe80.rect.bottom = 0x20;
    storage::data_ov035_021ffe80.rect.right  = 0x100;
    __register_global_object(&data_ov035_021ffe8c, func_0200e9d0, &data_ov035_021ffe80);
}
}
