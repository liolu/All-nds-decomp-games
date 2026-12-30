#include "m2c.h"

void func_0209bff8(void *);
void *func_02004f44(s32);
extern s32 data_020fa1d8;
extern s32 data_020ef9f0;

typedef struct {
    s32 a;
    s32 b;
} Item;

typedef struct {
    void *vtable;
    Item *items;
    s32 count;
    s32 capacity;
} Array;

typedef struct {
    u8 unk_00[0x28];
} Text;

typedef struct {
    void *vtable;
    Text a;
    Text b;
    Text c;
    Array d;
    Array e;
} Obj;

static inline void Array_Init(Array *self, s32 n) {
    self->vtable   = &data_020ef9f0;
    self->items    = 0;
    self->count    = 0;
    self->capacity = n;
    self->items    = func_02004f44(self->capacity * sizeof(Item));
}

Obj *func_0206c054(Obj *self) {
    self->vtable = &data_020fa1d8;
    func_0209bff8(&self->a);
    func_0209bff8(&self->b);
    func_0209bff8(&self->c);
    Array_Init(&self->d, 8);
    Array_Init(&self->e, 8);
    return self;
}
