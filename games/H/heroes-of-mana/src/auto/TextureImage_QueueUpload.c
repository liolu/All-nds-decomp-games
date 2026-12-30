#include "m2c.h"

s32 TextureMemory_GetInstancePtr();
s32 TextureMemory_QueueImageLoad(s32, s32, s32, s32);

void TextureImage_QueueUpload(void *self, s32 src, s32 vramAddr, s32 size) {
    TextureMemory_QueueImageLoad(TextureMemory_GetInstancePtr(), src, vramAddr, size);
}
