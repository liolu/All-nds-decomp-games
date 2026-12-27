#include "m2c.h"

extern "C" {
void func_0209a500(...);
void func_0209a4e4(...);
void func_0209ab58(...);
void func_0209ac60(...);
s32 func_020b5878(...);
s32 func_020d0680(...);
void *func_02004eb0(...);
void func_02004f30(...);
void func_020cde50(...);
extern u8 data_020ef380[];
extern u8 data_020ef384[];
extern u8 data_021009c4[];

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
        items = (Entry *) func_02004eb0(capacity * 8);
        if (list->count > (u32) capacity) {
            list->count = capacity;
        }
        if (list->capacity != 0) {
            func_020cde50(items, list->items, list->count * 8);
        }
        if (list->items != 0) {
            func_02004f30(list->items);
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

s32 func_02037a38(Self *self) {
    s32 i;
    s32 text;
    s32 table = (int) data_021009c4;

    for (i = 0; i < 0x2F; i++) {
        text = func_020b5878(table, i);
        if (func_020d0680(text, data_020ef380, 3) != 0) {
            List_Add(&self->list, text, i);
        }
    }
    func_0209a500(self->menu, data_020ef384);
    func_0209a4e4(self->menu, self->list.items, self->list.count, 5);
    func_0209ab58(self->menu);
    func_0209ac60(self->menu, 1, 0xFF);
    self->unk_2C = 1;
    self->unk_30 = 0x93;
    self->unk_4C = 0;
    self->unk_38 = 0;
    return 1;
}
}
