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
    Node nodes[3];
    /* 0x24 */ Rect rects[3];
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov025_021ffc2c(Rect *self);
extern Node data_ov025_021fff00;
extern Node data_ov025_021fff0c;
extern Node data_ov025_021fff18;
extern Rect data_ov025_021fff24;
extern Rect data_ov025_021fff34;
extern Rect data_ov025_021fff44;
}

/* The same storage seen as a whole: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Statics data_ov025_021fff00;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov025_021ffc70(void) {
    storage::data_ov025_021fff00.rects[0].left   = 0xE0;
    storage::data_ov025_021fff00.rects[0].top    = 0;
    storage::data_ov025_021fff00.rects[0].bottom = 0x20;
    storage::data_ov025_021fff00.rects[0].right  = 0x100;
    __register_global_object(&data_ov025_021fff24, func_ov025_021ffc2c, &data_ov025_021fff18);

    storage::data_ov025_021fff00.rects[1].left   = 0x6C;
    storage::data_ov025_021fff00.rects[1].top    = 0x64;
    storage::data_ov025_021fff00.rects[1].bottom = 0xC0;
    storage::data_ov025_021fff00.rects[1].right  = 0x78;
    __register_global_object(&data_ov025_021fff34, func_ov025_021ffc2c, &data_ov025_021fff00);

    storage::data_ov025_021fff00.rects[2].left   = 0x6E;
    storage::data_ov025_021fff00.rects[2].top    = 0x4B;
    storage::data_ov025_021fff00.rects[2].bottom = 0xA0;
    storage::data_ov025_021fff00.rects[2].right  = 0x7D;
    __register_global_object(&data_ov025_021fff44, func_ov025_021ffc2c, &data_ov025_021fff0c);
}
}
