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
void func_02098b80(Stack *self, s8 kind, s16 value) {
    if (self->count >= self->max) {
        return;
    }
    self->entries[self->count].Set(kind, value);
    self->count++;
}
}
