#include "m2c.h"

struct Var {
    struct {
        s32 type;
        union {
            s16 h;
            s32 i;
            f32 f;
            void *p;
        } u;
    } h;
    void *obj;
};

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Var get(s32 id);
};

extern "C" {
void func_0208ada4(...);
void func_0200791c(...);
void func_02007a34(...);
void func_02083478(...);
void func_0209bfa8(...);
void func_0209bf8c(...);
void func_0209c708(...);
s32 func_020b7150(...);
s32 func_020d0ad4(...);
void *func_02004e88(...);
void func_02004f08(...);
void func_020ce2a4(...);
extern u8 data_020ee994[];
extern u8 data_020ee998[];
extern u8 data_02100e08[];
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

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
        items = (Entry *) func_02004e88(capacity * 8);
        if (list->count > (u32) capacity) {
            list->count = capacity;
        }
        if (list->capacity != 0) {
            func_020ce2a4(items, list->items, list->count * 8);
        }
        if (list->items != 0) {
            func_02004f08(list->items);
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
    s32 state;
    u8 menu[0x28];
    Task *owner;
    List list;
    void *result;
};

s32 func_02035b40(Self *self, Task *owner) {
    Var var;
    s32 i;
    s32 text;
    s32 table;

    func_0208ada4(data_02101f88);
    self->state = 0;
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    table = (int) data_02100e08;
    for (i = 0; i < 0x2F; i++) {
        text = func_020b7150(table, i);
        if (func_020d0ad4(text, data_020ee994, 3) != 0) {
            List_Add(&self->list, text, i);
        }
    }
    func_0209bfa8(self->menu, data_020ee998);
    func_0209bf8c(self->menu, self->list.items, self->list.count, 5);
    func_0209c708(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    return 1;
}
}
