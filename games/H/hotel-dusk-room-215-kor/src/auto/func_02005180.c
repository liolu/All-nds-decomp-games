#include "m2c.h"

typedef struct {
    s32 first;
    s32 size;
} Heap;

typedef struct {
    Heap heaps[2];
    u8 *stack;
    s32 depth;
    u8 unk_18[4];
    u8 level;
} HeapSet;

s32 func_01ff93b8();

static inline int GetTop(HeapSet *self, u8 *out) {
    s32 index = self->depth - 1;
    if (index < 0) {
        return 0;
    }
    *out = self->stack[index];
    return 1;
}

s32 func_02005180(HeapSet *self, s32 index, s32 size, s32 name, u8 clear) {
    u8 kind = 0xFF;

    if (!GetTop(self, &kind)) {
        kind = 0xFF;
    }
    return func_01ff93b8(&self->heaps[index], size, name, kind, self->level, clear);
}
