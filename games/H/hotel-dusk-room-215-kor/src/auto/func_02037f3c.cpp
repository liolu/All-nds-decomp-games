#include "m2c.h"

extern "C" {
void func_0209bf5c(...);
void *func_02004e88(...);
extern u8 data_020ef9a4[];
extern u8 data_020edc34[];

struct List {
    void *vtable;
    void *items;
    s32 count;
    s32 capacity;
};

struct Self {
    void *vtable;
    u8 unk[0x38];
    List list;
};

static inline void List_Init(List *list, s32 capacity) {
    list->vtable   = data_020edc34;
    list->items    = 0;
    list->count    = 0;
    list->capacity = capacity;
    list->items    = func_02004e88(list->capacity * 8);
}

Self *func_02037f3c(Self *self) {
    self->vtable = data_020ef9a4;
    func_0209bf5c(self->unk);
    List_Init(&self->list, 8);
    return self;
}
}
