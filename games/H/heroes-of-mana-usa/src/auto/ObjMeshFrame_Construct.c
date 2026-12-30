#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
} ObjMeshFrame;

extern M2C_UNK gObjMeshFrameVtable;

void ObjMeshFrame_Construct(ObjMeshFrame *self) {
    self->vtable = &gObjMeshFrameVtable;
    self->unk_4  = 0;
    self->unk_8  = 0;
    self->unk_C  = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
}
