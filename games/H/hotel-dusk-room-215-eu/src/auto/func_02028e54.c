#include "m2c.h"

typedef struct {
    void *vtable;
    void *data;
    s32 count;
    s32 capacity;
} Array;

typedef struct {
    void *vtable;
    s8 unk_04[0x34];
    Array array;
} Obj;

void func_0209bff8(void *);
void *func_02004f44(s32);
extern u8 data_020ef9f0[];
extern u8 data_020efa10[];

static inline void Array_Init(Array *self, s32 capacity) {
    self->vtable   = data_020ef9f0;
    self->data     = 0;
    self->count    = 0;
    self->capacity = capacity;
    self->data     = func_02004f44(self->capacity * 8);
}

Obj *func_02028e54(Obj *self) {
    self->vtable = data_020efa10;
    func_0209bff8(self->unk_04);
    Array_Init(&self->array, 8);
    return self;
}
