#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} KeyingColorData;

extern M2C_UNK gKeyingColorCurveDataVtable;

void KeyingColorData_ConstructLocal(KeyingColorData *self) {
    self->vtable = &gKeyingColorCurveDataVtable;
    self->unk_4  = 0;
    self->unk_8  = 0;
    self->unk_C  = 0;
}
