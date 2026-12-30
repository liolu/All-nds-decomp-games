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

void func_0209a4bc(void *);
void *func_02004e98(s32);
extern u8 data_020ec980[];
extern u8 data_020ec9a0[];

static inline void Array_Init(Array *self, s32 capacity) {
    self->vtable   = data_020ec980;
    self->data     = 0;
    self->count    = 0;
    self->capacity = capacity;
    self->data     = func_02004e98(self->capacity * 8);
}

Obj *func_02027e98(Obj *self) {
    self->vtable = data_020ec9a0;
    func_0209a4bc(self->unk_04);
    Array_Init(&self->array, 8);
    return self;
}
