#include "m2c.h"

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    s32 link[3];
} Node;

typedef struct {
    Rect rect_00;
} Statics;

/* The whole block, reached through its start, which is also its first rectangle. */
namespace block {
    extern "C" Statics data_020f4408;
}

extern "C" {
s32 func_02098c64(void *);
s32 __register_global_object(void *object, void (*destructor)(Rect *self), void *node);
void func_0200e9d0(Rect *self);
extern s32 data_02104afc;
extern Node data_021f4e44;
extern Rect data_020f4408;
}

static inline void Rect_Init(Rect *self, s32 left, s32 top, s32 right, s32 bottom) {
    self->left   = left;
    self->top    = top;
    self->bottom = bottom;
    self->right  = right;
}

static inline void Rect_Copy(Rect *self, const Rect *other) {
    self->left   = other->left;
    self->top    = other->top;
    self->bottom = other->bottom;
    self->right  = other->right;
}

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd3bc(void) {
    Rect wide;
    Rect normal;
    const Rect *rect;

    if (func_02098c64(&data_02104afc) != 0) {
        Rect_Init(&wide, 0xE7, 0, 0xFF, 0xBF);
        rect = &wide;
    } else {
        Rect_Init(&normal, 0xE7, 0, 0xFF, 0xBF);
        rect = &normal;
    }
    Rect_Copy(&block::data_020f4408.rect_00, rect);
    __register_global_object(&data_020f4408, func_0200e9d0, &data_021f4e44);
}
}
