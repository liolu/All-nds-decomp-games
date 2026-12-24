/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00;
    int count;
    struct Slot *slots;
    int unk_0C;
    void *buffer;
    int unk_14;
    struct Material *materials;
} ModelBuffers;

typedef struct Slot {
    void *unk_00;
    u8 unk_04[0x54];
    u16 unk_58;
    u16 unk_5A;
} Slot;

typedef struct Material {
    int unk_00[4];
} Material;

void *func_0201f8a4(void *array, u32 count, u32 size, u32 header, void (*ctor)(void *), void (*dtor)(void *));
void *func_0204e3a0(u32 size);
void *func_0204e514(u32 size, void *mem);
void func_0205f828(void *slot);
void func_0205f8ac(void *slot);
void func_020773a0(void *material);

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

/* Allocates the slots and the materials of a model in one buffer. */
int func_0205f704(ModelBuffers *self, u32 count) {
    u32 i;

    if (self->slots != NULL) {
        return 0;
    }
    self->buffer = func_0204e3a0(count * (sizeof(Slot) + sizeof(Material)) + 0x10);
    if (self->buffer == NULL) {
        return 0;
    }
    self->count     = count;
    self->slots     = Slot_NewArray(self->buffer, count);
    self->materials = (Material *) (self->slots + count);
    self->materials = Material_NewArray(self->materials, count);
    for (i = 0; i < count; i++) {
        self->slots[i].unk_00 = NULL;
        self->slots[i].unk_58 = 0;
        self->slots[i].unk_5A = 0;
    }
    return 1;
}
