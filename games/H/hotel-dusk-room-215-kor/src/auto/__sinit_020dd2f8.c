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
void func_0204ca0c(Array *self);
void func_02054154(Array *self);
extern Statics data_021f4de0;
extern Node data_021f4de4;
extern Node data_021f4df0;
extern Array data_021f4dfc;
extern Node data_021f4e08;
extern Node data_021f4e14;
extern Array data_021f4e20;
extern Array data_021f4e2c;
extern Array data_021f4e38;

static inline void Array_Init(Array *self) {
    self->data     = 0;
    self->capacity = 0;
    self->count    = 0;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd2f8(void) {
    Array_Init(&data_021f4de0.array_40);
    __register_global_object(&data_021f4e20, func_0204ca0c, &data_021f4e14);
    Array_Init(&data_021f4de0.array_1C);
    __register_global_object(&data_021f4dfc, func_02054154, &data_021f4e08);
    Array_Init(&data_021f4de0.array_4C);
    __register_global_object(&data_021f4e2c, func_0204ca0c, &data_021f4df0);
    Array_Init(&data_021f4de0.array_58);
    __register_global_object(&data_021f4e38, func_02054154, &data_021f4de4);
}
