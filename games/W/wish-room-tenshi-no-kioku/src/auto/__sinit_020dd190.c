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
void func_0204c5c0(Array *self);
void func_02053c8c(Array *self);
extern Statics data_021f49e0;
extern Node data_021f49e4;
extern Node data_021f49f0;
extern Array data_021f49fc;
extern Node data_021f4a08;
extern Node data_021f4a14;
extern Array data_021f4a20;
extern Array data_021f4a2c;
extern Array data_021f4a38;

static inline void Array_Init(Array *self) {
    self->data     = 0;
    self->capacity = 0;
    self->count    = 0;
}

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dd190(void) {
    Array_Init(&data_021f49e0.array_40);
    __register_global_object(&data_021f4a20, func_0204c5c0, &data_021f4a14);
    Array_Init(&data_021f49e0.array_1C);
    __register_global_object(&data_021f49fc, func_02053c8c, &data_021f4a08);
    Array_Init(&data_021f49e0.array_4C);
    __register_global_object(&data_021f4a2c, func_0204c5c0, &data_021f49f0);
    Array_Init(&data_021f49e0.array_58);
    __register_global_object(&data_021f4a38, func_02053c8c, &data_021f49e4);
}
