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

char *func_020b7150();
s32 func_020d0ad4();
void *func_02004e88();
void func_02004f08();
void func_020ce2a4();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
void func_0209c600();
void func_0209c44c();
extern s32 data_02100e08;
extern char data_020f7b04[];
extern s32 data_020f79bc[];

static inline void Array_SetCapacity(Array *self, s32 capacity) {
    Item *items;
    items = func_02004e88(capacity * sizeof(Item));

    if (self->count > (u32) capacity) {
        self->count = capacity;
    }
    if (self->capacity != 0) {
        func_020ce2a4(items, self->items, self->count * sizeof(Item));
    }
    if (self->items != 0) {
        func_02004f08(self->items);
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

void func_0206c2f4(Obj *self) {
    s32 *names = &data_02100e08;
    s32 i;

    for (i = 0; i < 0x2F; i++) {
        char *name = func_020b7150(names, i);
        if (func_020d0ad4(name, data_020f7b04, 3) != 0) {
            Array_Add(&self->array, i, name);
        }
    }
    func_0209bfa8(self->list, data_020f79bc[1]);
    func_0209bf8c(self->list, self->array.items, self->array.count, 5);
    func_0209c708(self->list, 1, 0xFF);
    func_0209c600(self->list);
    func_0209c44c(self->list);
}
