#include "m2c.h"

void func_0209bf5c(void *);
void *func_02004e88(s32);
extern s32 data_020f7ae0;
extern s32 data_020edc34;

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
    self->vtable   = &data_020edc34;
    self->items    = 0;
    self->count    = 0;
    self->capacity = n;
    self->items    = func_02004e88(self->capacity * sizeof(Item));
}

Obj *func_0206bd14(Obj *self) {
    self->vtable = &data_020f7ae0;
    func_0209bf5c(&self->a);
    func_0209bf5c(&self->b);
    func_0209bf5c(&self->c);
    Array_Init(&self->d, 8);
    Array_Init(&self->e, 8);
    return self;
}
