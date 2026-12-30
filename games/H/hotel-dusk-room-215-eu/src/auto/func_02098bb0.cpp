#include "m2c.h"

struct Entry {
    s8 kind;
    s16 value;

    void operator=(const Entry &other) {
        kind  = other.kind;
        value = other.value;
    }
    void Set(s8 k, s16 v) {
        kind  = k;
        value = v;
    }
};

struct Stack {
    u8 pad[0x14];
    Entry *entries;
    s32 count;
    s32 max;
};

static inline void Copy(Entry *dst, const Entry *src) {
    dst->kind  = src->kind;
    dst->value = src->value;
}

static inline void SetEntry(Entry *e, s8 kind, s16 value) {
    e->kind  = kind;
    e->value = value;
}

extern "C" {
void func_020d0018(...);

static inline s32 Pop(Stack *self, Entry *out) {
    s32 i = self->count - 1;
    if (i < 0) {
        return 0;
    }
    *out = self->entries[i];
    self->count--;
    return 1;
}

s32 func_02098bb0(Stack *self, Entry *out) {
    func_020d0018(out, 0xFF, 4);
    if (Pop(self, out) == 0) {
        return 0;
    }
    return 1;
}
}
