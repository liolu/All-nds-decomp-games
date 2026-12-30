#include "m2c.h"

typedef struct {
    void *vtable;
    void *vtable_4;
    s32 unk_8;
    s32 unk_C;
    void *vtable_10;
    s32 unk_14;
    s32 unk_18;
} NceAnimData;

extern M2C_UNK gSerialBlobVtable;
extern M2C_UNK gNceAnimDataVtable;

void NceAnimData_ConstructLocal(NceAnimData *self) {
    self->vtable    = &gNceAnimDataVtable;
    self->vtable_4  = &gSerialBlobVtable;
    self->unk_8     = 0;
    self->unk_C     = 0;
    self->vtable_10 = &gSerialBlobVtable;
    self->unk_14    = 0;
    self->unk_18    = 0;
}
