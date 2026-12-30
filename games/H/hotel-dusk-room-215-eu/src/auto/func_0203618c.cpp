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
void func_0208b89c(...);
void func_020079d8(...);
void func_02007af0(...);
void func_02083f6c(...);
void func_0209c044(...);
void func_0209c028(...);
void func_0209c7a4(...);
s32 func_020b79a0(...);
s32 func_020d2828(...);
void *func_02004f44(...);
void func_02004fc4(...);
void func_020cfff8(...);
extern u8 data_020f0910[];
extern u8 data_020f0914[];
extern u8 data_02103ea4[];
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];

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
    s32 state;
    u8 menu[0x28];
    Task *owner;
    List list;
    void *result;
};

s32 func_0203618c(Self *self, Task *owner) {
    Var var;
    s32 i;
    s32 text;
    s32 table;

    func_0208b89c(data_02105024);
    self->state = 0;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    table = (int) data_02103ea4;
    for (i = 0; i < 0x2F; i++) {
        text = func_020b79a0(table, i);
        if (func_020d2828(text, data_020f0910, 3) != 0) {
            List_Add(&self->list, text, i);
        }
    }
    func_0209c044(self->menu, data_020f0914);
    func_0209c028(self->menu, self->list.items, self->list.count, 5);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->owner = owner;
    var         = owner->get(0x4E);
    if (var.h.type == 0xA) {
        self->result = var.obj;
    }
    return 1;
}
}
