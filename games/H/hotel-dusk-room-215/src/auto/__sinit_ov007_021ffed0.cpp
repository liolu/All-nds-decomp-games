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
void func_ov007_021ffd24(Rect *self);
extern Node data_ov007_02200060;
extern Rect data_ov007_0220006c;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov007_02200060;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov007_021ffed0(void) {
    storage::data_ov007_02200060.rect.left   = 0xE0;
    storage::data_ov007_02200060.rect.top    = 0;
    storage::data_ov007_02200060.rect.bottom = 0x20;
    storage::data_ov007_02200060.rect.right  = 0x100;
    __register_global_object(&data_ov007_0220006c, func_ov007_021ffd24, &data_ov007_02200060);
}
}
