/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Object Object;

typedef struct {
    void (*release)(Object *self, s32 *err);
} ObjectVtable;

struct Object {
    ObjectVtable *vtable;
};

typedef struct {
    Object *unk_00;
    Object *unk_04;
    u8 unk_08[0x54];
} Worker;

void func_0202ce30(void *mem, int size);
void func_0203291c(Worker *self);
extern s32 data_020b33c0;

void func_02032abc(Worker *self, s32 *err) {
    *err = 0;
    if (self->unk_04 != NULL) {
        self->unk_04->vtable->release(self->unk_04, &data_020b33c0);
        self->unk_04 = NULL;
    }
    if (self->unk_00 != NULL) {
        self->unk_00->vtable->release(self->unk_00, &data_020b33c0);
        self->unk_00 = NULL;
    }
    if (self != NULL) {
        func_0203291c(self);
        func_0202ce30(self, 0x5C);
    }
}
