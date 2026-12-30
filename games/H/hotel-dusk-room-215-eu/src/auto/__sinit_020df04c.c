#include "m2c.h"

typedef struct {
    s32 data;
    s32 capacity;
    s32 count;
} Array;

typedef struct {
    s32 link[3];
} Node;

typedef struct {
    u8 pad_00[0x1C];
    Array array_1C;
    u8 pad_28[0x18];
    Array array_40;
    Array array_4C;
    Array array_58;
} Statics;

s32 __register_global_object(void *object, void (*destructor)(Array *self), void *node);
void func_0204cd78(Array *self);
void func_020544b8(Array *self);
extern Statics data_021f7e80;
extern Node data_021f7e84;
extern Node data_021f7e90;
extern Array data_021f7e9c;
extern Node data_021f7ea8;
extern Node data_021f7eb4;
extern Array data_021f7ec0;
extern Array data_021f7ecc;
extern Array data_021f7ed8;

static inline void Array_Init(Array *self) {
    self->data     = 0;
    self->capacity = 0;
    self->count    = 0;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020df04c(void) {
    Array_Init(&data_021f7e80.array_40);
    __register_global_object(&data_021f7ec0, func_0204cd78, &data_021f7eb4);
    Array_Init(&data_021f7e80.array_1C);
    __register_global_object(&data_021f7e9c, func_020544b8, &data_021f7ea8);
    Array_Init(&data_021f7e80.array_4C);
    __register_global_object(&data_021f7ecc, func_0204cd78, &data_021f7e90);
    Array_Init(&data_021f7e80.array_58);
    __register_global_object(&data_021f7ed8, func_020544b8, &data_021f7e84);
}
