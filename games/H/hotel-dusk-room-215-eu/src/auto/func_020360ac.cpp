#include "m2c.h"

extern "C" {
void func_0209bff8(...);
void *func_02004f44(...);
extern u8 data_020f08dc[];
extern u8 data_020ef9f0[];

struct List {
    void *vtable;
    void *items;
    s32 count;
    s32 capacity;
};

struct Self {
    void *vtable;
    u8 pad_04[4];
    u8 unk[0x2C];
    List list;
};

static inline void List_Init(List *list, s32 capacity) {
    list->vtable   = data_020ef9f0;
    list->items    = 0;
    list->count    = 0;
    list->capacity = capacity;
    list->items    = func_02004f44(list->capacity * 8);
}

Self *func_020360ac(Self *self) {
    self->vtable = data_020f08dc;
    func_0209bff8(self->unk);
    List_Init(&self->list, 8);
    return self;
}
}
