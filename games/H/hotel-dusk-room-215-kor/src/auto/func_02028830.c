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

void func_0209bf5c(void *);
void *func_02004e88(s32);
extern u8 data_020edc34[];
extern u8 data_020edc74[];

static inline void Array_Init(Array *self, s32 capacity) {
    self->vtable   = data_020edc34;
    self->data     = 0;
    self->count    = 0;
    self->capacity = capacity;
    self->data     = func_02004e88(self->capacity * 8);
}

Obj *func_02028830(Obj *self) {
    self->vtable = data_020edc74;
    func_0209bf5c(self->unk_04);
    Array_Init(&self->array, 8);
    return self;
}
