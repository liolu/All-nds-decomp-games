/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00;
    int count;
    struct Slot *slots;
    int unk_0C;
    void *buffer;
    struct Shape *shapes;
    struct Material *materials;
} ModelBuffers;

typedef struct Shape {
    int unk_00[9];
} Shape;

typedef struct Slot {
    Shape *shape;
    u8 unk_04[0x54];
    u16 unk_58;
    u16 unk_5A;
} Slot;

typedef struct Material {
    int unk_00[4];
} Material;

void *func_0201f8a4(void *array, u32 count, u32 size, u32 header, void (*ctor)(void *), void (*dtor)(void *));
void *func_0204e3a0(u32 size);
void *func_0204e50c(u32 size, void *mem);
void *func_0204e514(u32 size, void *mem);
void func_0205f828(void *slot);
void func_0205f8ac(void *slot);
void func_020773a0(void *material);
extern u32 data_020a0afc;

static inline Slot *Slot_NewArray(void *mem, int count) {
    void *array = func_0204e514(count * sizeof(Slot) + 8, mem);

    if (array != NULL) {
        array = func_0201f8a4(array, count, sizeof(Slot), 8, func_0205f828, func_0205f8ac);
    }
    return array;
}

static inline Material *Material_NewArray(void *mem, int count) {
    void *array = func_0204e514(count * sizeof(Material), mem);

    if (array != NULL) {
        array = func_0201f8a4(array, count, sizeof(Material), 0, func_020773a0, NULL);
    }
    return array;
}

/* Allocates the slots, shapes and materials of a model in one buffer. */
int func_0205f8b0(ModelBuffers *self, int count) {
    Slot *slot;
    int i;

    if (self->slots != NULL) {
        return 0;
    }
    self->buffer = func_0204e3a0(count * (sizeof(Slot) + sizeof(Shape) + sizeof(Material)) + 0x20);
    if (self->buffer == NULL) {
        return 0;
    }
    self->count     = count;
    self->slots     = Slot_NewArray(self->buffer, count);
    self->shapes    = (Shape *) (self->slots + count);
    self->shapes    = (Shape *) (((u32) self->shapes + data_020a0afc - 1) & ~(data_020a0afc - 1));
    self->materials = (Material *) (self->shapes + count);
    self->materials = Material_NewArray(self->materials, count);
    slot            = self->slots;
    for (i = 0; i < count; i++, slot++) {
        slot->shape  = func_0204e50c(sizeof(Shape), &self->shapes[i]);
        slot->unk_58 = 0;
        slot->unk_5A = 0;
    }
    return 1;
}
