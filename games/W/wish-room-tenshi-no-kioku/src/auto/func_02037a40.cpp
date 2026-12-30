#include "m2c.h"

extern "C" {
void func_0209a4bc(...);
void *func_02004e98(...);
extern u8 data_020ef240[];
extern u8 data_020ec980[];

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
    list->vtable   = data_020ec980;
    list->items    = 0;
    list->count    = 0;
    list->capacity = capacity;
    list->items    = func_02004e98(list->capacity * 8);
}

Self *func_02037a40(Self *self) {
    self->vtable = data_020ef240;
    func_0209a4bc(self->unk);
    List_Init(&self->list, 8);
    return self;
}
}
