#include "m2c.h"

typedef struct {
    u32 vramAddr;
    s32 byteSize;
} FreeArea;
typedef struct {
    u8 pad_00[8];
    s32 usedImageBytes;
    u8 pad_0C[0x10];
    s32 freeImageCount;
    FreeArea *freeImages;
} TextureMemory;
void ReleaseTexAreaOne(u32);

void TextureMemory_FreeQueuedImages(TextureMemory *memory) {
    s32 i;
    for (i = 0; i < memory->freeImageCount; i++) {
        if (memory->freeImages[i].vramAddr < 0xF0000000) {
            ReleaseTexAreaOne(memory->freeImages[i].vramAddr);
            memory->usedImageBytes -= memory->freeImages[i].byteSize;
        }
    }
    memory->freeImageCount = 0;
}
