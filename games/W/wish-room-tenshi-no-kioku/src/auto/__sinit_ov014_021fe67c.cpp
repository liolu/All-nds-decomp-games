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
void func_ov014_021fe554(Rect *self);
extern Node data_ov014_021fe960;
extern Node data_ov014_021fe96c;
extern Rect data_ov014_021fe978;
extern Rect data_ov014_021fe988;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov014_021fe960;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov014_021fe67c(void) {
    storage::data_ov014_021fe960.rects[0].left   = 0xE0;
    storage::data_ov014_021fe960.rects[0].top    = 0x24;
    storage::data_ov014_021fe960.rects[0].bottom = 0x44;
    storage::data_ov014_021fe960.rects[0].right  = 0x100;
    __register_global_object(&data_ov014_021fe978, func_ov014_021fe554, &data_ov014_021fe96c);

    storage::data_ov014_021fe960.rects[1].left   = 0xE2;
    storage::data_ov014_021fe960.rects[1].top    = 4;
    storage::data_ov014_021fe960.rects[1].bottom = 0x24;
    storage::data_ov014_021fe960.rects[1].right  = 0xFA;
    __register_global_object(&data_ov014_021fe988, func_ov014_021fe554, &data_ov014_021fe960);
}
}
