#include "m2c.h"

extern "C" {
void func_0209c044(...);
void func_0209c028(...);
void func_0209c69c(...);
void func_0209c7a4(...);
s32 func_020b79a0(...);
s32 func_020d2828(...);
void *func_02004f44(...);
void func_02004fc4(...);
void func_020cfff8(...);
extern u8 data_020f1a58[];
extern u8 data_020f1a5c[];
extern u8 data_02103ea4[];

struct Entry {
    s32 text;
    s32 id;
};

struct List {
    void *vtable;
    Entry *items;
    u32 count;
    s32 capacity;
};

static inline void List_Add(List *list, s32 text, s32 id) {
    u32 count;
    s32 capacity;
    s32 index;
    Entry *items;
    Entry *entries;

    index = list->count;
    count = index + 1;
    if (count > (u32) list->capacity) {
        capacity = list->capacity * 2;
        if (capacity < 8) {
            capacity = 8;
        }
        while (index + 1 > capacity) {
            capacity *= 2;
        }
        items = (Entry *) func_02004f44(capacity * 8);
        if (list->count > (u32) capacity) {
            list->count = capacity;
        }
        if (list->capacity != 0) {
            func_020cfff8(items, list->items, list->count * 8);
        }
        if (list->items != 0) {
            func_02004fc4(list->items);
        }
        list->items    = items;
        list->capacity = capacity;
    }
    if (count > list->count) {
        list->count = count;
    }
    entries             = list->items;
    entries[index].text = text;
    entries[index].id   = id;
}

struct Self {
    void *vtable;
    u8 menu[0x28];
    s32 unk_2C;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    List list;
    s32 unk_4C;
};

s32 func_02038580(Self *self) {
    s32 i;
    s32 text;
    s32 table = (int) data_02103ea4;

    for (i = 0; i < 0x2F; i++) {
        text = func_020b79a0(table, i);
        if (func_020d2828(text, data_020f1a58, 3) != 0) {
            List_Add(&self->list, text, i);
        }
    }
    func_0209c044(self->menu, data_020f1a5c);
    func_0209c028(self->menu, self->list.items, self->list.count, 5);
    func_0209c69c(self->menu);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->unk_2C = 1;
    self->unk_30 = 0x94;
    self->unk_4C = 0;
    self->unk_38 = 0;
    return 1;
}
}
