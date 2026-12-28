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
void func_0204c110(Array *self);
void func_0205380c(Array *self);
extern Statics data_021f4960;
extern Node data_021f4964;
extern Node data_021f4970;
extern Array data_021f497c;
extern Node data_021f4988;
extern Node data_021f4994;
extern Array data_021f49a0;
extern Array data_021f49ac;
extern Array data_021f49b8;

static inline void Array_Init(Array *self) {
    self->data     = 0;
    self->capacity = 0;
    self->count    = 0;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dcea4(void) {
    Array_Init(&data_021f4960.array_40);
    __register_global_object(&data_021f49a0, func_0204c110, &data_021f4994);
    Array_Init(&data_021f4960.array_1C);
    __register_global_object(&data_021f497c, func_0205380c, &data_021f4988);
    Array_Init(&data_021f4960.array_4C);
    __register_global_object(&data_021f49ac, func_0204c110, &data_021f4970);
    Array_Init(&data_021f4960.array_58);
    __register_global_object(&data_021f49b8, func_0205380c, &data_021f4964);
}
