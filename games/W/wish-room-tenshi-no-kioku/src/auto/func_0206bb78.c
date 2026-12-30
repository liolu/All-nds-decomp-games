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

char *func_020b5bcc();
s32 func_020d096c();
void *func_02004e98();
void func_02004f18();
void func_020ce13c();
void func_0209a508();
void func_0209a4ec();
void func_0209ac68();
void func_0209ab60();
void func_0209a9ac();
extern s32 data_02100ec4;
extern char data_020f83cc[];
extern s32 data_020f8238[];

static inline void Array_SetCapacity(Array *self, s32 capacity) {
    Item *items;
    items = func_02004e98(capacity * sizeof(Item));

    if (self->count > (u32) capacity) {
        self->count = capacity;
    }
    if (self->capacity != 0) {
        func_020ce13c(items, self->items, self->count * sizeof(Item));
    }
    if (self->items != 0) {
        func_02004f18(self->items);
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

void func_0206bb78(Obj *self) {
    s32 *names = &data_02100ec4;
    s32 i;

    for (i = 0; i < 0x2F; i++) {
        char *name = func_020b5bcc(names, i);
        if (func_020d096c(name, data_020f83cc, 3) != 0) {
            Array_Add(&self->array, i, name);
        }
    }
    func_0209a508(self->list, data_020f8238[1]);
    func_0209a4ec(self->list, self->array.items, self->array.count, 5);
    func_0209ac68(self->list, 1, 0xFF);
    func_0209ab60(self->list);
    func_0209a9ac(self->list);
}
