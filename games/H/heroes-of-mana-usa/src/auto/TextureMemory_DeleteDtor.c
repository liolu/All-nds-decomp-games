#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 MSL_OperatorDeleteArray(s32);
s32 TextureMemory_FreeQueuedImages();
s32 TextureMemory_FreeQueuedPalettes(void *);
extern M2C_UNK gTextureMemoryVtable;

void *TextureMemory_DeleteDtor(TextureMemory *self) {
    self->unk_0 = &gTextureMemoryVtable;
    TextureMemory_FreeQueuedImages();
    TextureMemory_FreeQueuedPalettes(self);
    MSL_OperatorDeleteArray(self->unk_3C);
    MSL_OperatorDeleteArray(self->unk_30);
    MSL_OperatorDeleteArray(self->unk_20);
    MSL_OperatorDeleteArray(self->unk_14);
    MSL_OperatorDelete(self);
    return self;
}
