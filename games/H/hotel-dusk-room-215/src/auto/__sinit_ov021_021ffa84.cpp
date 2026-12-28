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
    u8 unk_00[0x10];
    /* 0x10 */ Rect rect;
};

extern "C" {
void *__register_global_object(Rect *object, void (*destructor)(Rect *), Node *node);
void func_ov021_021ff9d8(Rect *self);
extern Node data_ov021_021ffde4;
extern Rect data_ov021_021ffdf0;
extern Statics data_ov021_021ffde0;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov021_021ffa84(void) {
    data_ov021_021ffde0.rect.left   = 0;
    data_ov021_021ffde0.rect.top    = 0;
    data_ov021_021ffde0.rect.bottom = 0x20;
    data_ov021_021ffde0.rect.right  = 0x20;
    __register_global_object(&data_ov021_021ffdf0, func_ov021_021ff9d8, &data_ov021_021ffde4);
}
}
