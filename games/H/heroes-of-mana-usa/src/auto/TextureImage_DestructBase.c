#include "m2c.h"
#include "ov004_class_state.h"

s32 TextureMemory_GetInstancePtr();
s32 TextureMemory_QueueImageFree(s32, s32, s32);
extern M2C_UNK gTextureImageVtable;

void *TextureImage_DestructBase(TextureImage *self) {
    self->unk_0 = &gTextureImageVtable;
    TextureMemory_QueueImageFree(TextureMemory_GetInstancePtr(), self->vramAddr, self->byteSize);
    return self;
}
