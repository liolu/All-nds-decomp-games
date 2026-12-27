#include "m2c.h"

typedef struct {
    char *name;
    s32 id;
} Item;

typedef struct {
    void *vtable;
    Item *items;
    u32 count;
    u32 capacity;
} Array;

typedef struct {
    u8 unk_00[0x2C];
    u8 list[0x7C - 0x2C];
    Array array;
} Obj;

char *func_020b5878();
s32 func_020d0680();
void *func_02004eb0();
void func_02004f30();
void func_020cde50();
void func_0209a500();
void func_0209a4e4();
void func_0209ac60();
void func_0209ab58();
void func_0209a9a4();
extern s32 data_021009c4;
extern char data_020f7bd8[];
extern s32 data_020f7a44[];

static inline void Array_SetCapacity(Array *self, s32 capacity) {
    Item *items;
    items = func_02004eb0(capacity * sizeof(Item));

    if (self->count > (u32) capacity) {
        self->count = capacity;
    }
    if (self->capacity != 0) {
        func_020cde50(items, self->items, self->count * sizeof(Item));
    }
    if (self->items != 0) {
        func_02004f30(self->items);
    }
    self->items    = items;
    self->capacity = capacity;
}

static inline void Array_Grow(Array *self, s32 index) {
    s32 capacity = self->capacity * 2;
    if (capacity < 8) {
        capacity = 8;
    }
    while (index + 1 > capacity) {
        capacity *= 2;
    }
    Array_SetCapacity(self, capacity);
}

static inline void Array_Resize(Array *self, u32 index) {
    if ((u32) (index + 1) > self->capacity) {
        Array_Grow(self, index);
    }
    if ((u32) (index + 1) > self->count) {
        self->count = index + 1;
    }
}

static inline void Array_Add(Array *self, s32 id, char *name) {
    s32 index = self->count;
    Item *item;

    Array_Resize(self, index);
    item       = &self->items[index];
    item->name = name;
    item->id   = id;
}

void func_0206b6fc(Obj *self) {
    s32 *names = &data_021009c4;
    s32 i;

    for (i = 0; i < 0x2F; i++) {
        char *name = func_020b5878(names, i);
        if (func_020d0680(name, data_020f7bd8, 3) != 0) {
            Array_Add(&self->array, i, name);
        }
    }
    func_0209a500(self->list, data_020f7a44[1]);
    func_0209a4e4(self->list, self->array.items, self->array.count, 5);
    func_0209ac60(self->list, 1, 0xFF);
    func_0209ab58(self->list);
    func_0209a9a4(self->list);
}
