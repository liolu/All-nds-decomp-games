#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s8 unk_10;
} GEngine;

s32 TextureMemory_AddRef();
extern M2C_UNK gGEngineVtable;

void *GEngine_Construct(GEngine *self) {
    self->vtable = &gGEngineVtable;
    self->unk_4  = 0;
    self->unk_8  = 2;
    self->unk_C  = 0;
    self->unk_E  = 0;
    self->unk_10 = 0;
    TextureMemory_AddRef();
    return self;
}
