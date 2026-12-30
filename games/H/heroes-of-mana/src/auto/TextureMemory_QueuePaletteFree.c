/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 vramAddr;
    s32 byteSize;
} FreeArea;

typedef struct {
    s32 src;
    u32 vramAddr;
    s32 byteSize;
} Transfer;

typedef struct {
    u8 pad_00[0x2C];
    s32 loadCount;
    Transfer *loads;
    s32 freeCapacity;
    s32 freeCount;
    FreeArea *freeAreas;
} TextureMemory;

FreeArea *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(FreeArea *);

static inline void CopyArea(FreeArea *dst, FreeArea *src) {
    dst->vramAddr = src->vramAddr;
    dst->byteSize = src->byteSize;
}

static inline void SetArea(FreeArea *area, u32 vramAddr, s32 byteSize) {
    area->vramAddr = vramAddr;
    area->byteSize = byteSize;
}

void TextureMemory_QueuePaletteFree(TextureMemory *memory, u32 vramAddr, s32 byteSize) {
    FreeArea *grown;
    s32 i;
    s32 need;
    s32 index;

    if (byteSize & 0x1F) {
        byteSize += 0x20 - (byteSize & 0x1F);
    }
    if (byteSize <= 0x20) {
        byteSize = 0x20;
    }
    for (i = 0; i < memory->loadCount; i++) {
        Transfer *entry = &memory->loads[i];
        if (entry->vramAddr >= vramAddr && entry->vramAddr < vramAddr + byteSize) {
            entry->vramAddr = 0xF0000000;
        }
    }
    need = memory->freeCount + 1;
    if (memory->freeCapacity < need) {
        s32 newCapacity = memory->freeCapacity + (memory->freeCapacity >> 1);
        FreeArea *from;
        FreeArea *to;
        s32 oldCount;
        s32 j;
        if (newCapacity <= need) {
            newCapacity = need;
        }
        grown    = MSL_OperatorNewArray(newCapacity * 8);
        oldCount = memory->freeCount;
        to       = grown;
        from     = memory->freeAreas;
        for (j = 0; j < oldCount; j++) {
            CopyArea(to++, from++);
        }
        MSL_OperatorDeleteArray(memory->freeAreas);
        memory->freeCapacity = newCapacity;
        memory->freeAreas    = grown;
    }
    index             = memory->freeCount;
    memory->freeCount = index + 1;
    SetArea(&memory->freeAreas[index], vramAddr, byteSize);
}
