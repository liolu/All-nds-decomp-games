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
void func_ov035_021ff1f4(Rect *self);
extern Node data_ov035_021ff460;
extern Rect data_ov035_021ff46c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov035_021ff460;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov035_021ff264(void) {
    storage::data_ov035_021ff460.rect.left   = 0xE0;
    storage::data_ov035_021ff460.rect.top    = 0;
    storage::data_ov035_021ff460.rect.bottom = 0x20;
    storage::data_ov035_021ff460.rect.right  = 0x100;
    __register_global_object(&data_ov035_021ff46c, func_ov035_021ff1f4, &data_ov035_021ff460);
}
}
