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

char *func_020b79a0();
s32 func_020d2828();
void *func_02004f44();
void func_02004fc4();
void func_020cfff8();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
void func_0209c69c();
void func_0209c4e8();
extern s32 data_02103ea4;
extern char data_020fa32c[];
extern s32 data_020fa198[];

static inline void Array_SetCapacity(Array *self, s32 capacity) {
    Item *items;
    items = func_02004f44(capacity * sizeof(Item));

    if (self->count > (u32) capacity) {
        self->count = capacity;
    }
    if (self->capacity != 0) {
        func_020cfff8(items, self->items, self->count * sizeof(Item));
    }
    if (self->items != 0) {
        func_02004fc4(self->items);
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

void func_0206c634(Obj *self) {
    s32 *names = &data_02103ea4;
    s32 i;

    for (i = 0; i < 0x2F; i++) {
        char *name = func_020b79a0(names, i);
        if (func_020d2828(name, data_020fa32c, 3) != 0) {
            Array_Add(&self->array, i, name);
        }
    }
    func_0209c044(self->list, data_020fa198[1]);
    func_0209c028(self->list, self->array.items, self->array.count, 5);
    func_0209c7a4(self->list, 1, 0xFF);
    func_0209c69c(self->list);
    func_0209c4e8(self->list);
}
