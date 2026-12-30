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
s32 func_02098c40(Stack *self, Entry *out, s32 index) {
    if (index < 0) {
        return 0;
    }
    if (index >= self->count) {
        return 0;
    }
    *out = self->entries[index];
    for (; index < self->count; index++) {
        self->entries[index] = self->entries[index + 1];
    }
    self->count--;
    return 1;
}
}
