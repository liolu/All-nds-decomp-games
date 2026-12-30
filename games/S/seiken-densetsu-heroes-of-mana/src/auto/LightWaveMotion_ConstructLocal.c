#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
} LightWaveMotion;

extern M2C_UNK gKeyingMotionDataVtable;
extern M2C_UNK gLightWaveMotionDataVtable;

void LightWaveMotion_ConstructLocal(LightWaveMotion *self) {
    self->vtable = &gKeyingMotionDataVtable;
    self->unk_4  = 0;
    self->unk_8  = 0;
    self->unk_C  = 0;
    self->vtable = &gLightWaveMotionDataVtable;
}
