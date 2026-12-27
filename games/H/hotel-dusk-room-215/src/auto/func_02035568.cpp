#include "m2c.h"

extern "C" {
void func_0209a4b4(...);
void *func_02004eb0(...);
extern u8 data_020ee348[];
extern u8 data_020ec8c0[];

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
    list->vtable   = data_020ec8c0;
    list->items    = 0;
    list->count    = 0;
    list->capacity = capacity;
    list->items    = func_02004eb0(list->capacity * 8);
}

Self *func_02035568(Self *self) {
    self->vtable = data_020ee348;
    func_0209a4b4(self->unk);
    List_Init(&self->list, 8);
    return self;
}
}
