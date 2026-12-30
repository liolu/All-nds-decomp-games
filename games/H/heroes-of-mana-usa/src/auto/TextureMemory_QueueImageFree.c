/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Transfer {
    u32 src;
    u32 vramAddr;
    u32 byteSize;
} Transfer;

typedef struct FreeArea {
    u32 vramAddr;
    u32 byteSize;
} FreeArea;

typedef struct TextureMemory {
    u8 pad_00[0x10];
    s32 loadCount;
    Transfer *loads;
    s32 freeCapacity;
    s32 freeCount;
    FreeArea *freeAreas;
} TextureMemory;

FreeArea *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(FreeArea *);

void TextureMemory_QueueImageFree(TextureMemory *memory, u32 vramAddr, u32 byteSize) {
    s32 i;
    FreeArea *grown;
    FreeArea *area;
    FreeArea *from;
    FreeArea *to;
    s32 freeCount;
    s32 newCapacity;
    s32 j;

    if (byteSize & 0x1F) {
        byteSize += 0x20 - (byteSize & 0x1F);
    }
    for (i = 0; i < memory->loadCount; i++) {
        if (memory->loads[i].vramAddr >= vramAddr && memory->loads[i].vramAddr < vramAddr + byteSize) {
            memory->loads[i].vramAddr = 0xF0000000;
        }
    }
    if (memory->freeCapacity < memory->freeCount + 1) {
        newCapacity = memory->freeCapacity + (memory->freeCapacity >> 1);
        if (newCapacity <= memory->freeCount + 1) {
            newCapacity = memory->freeCount + 1;
        }
        grown     = MSL_OperatorNewArray(newCapacity * 8);
        freeCount = memory->freeCount;
        to        = grown;
        from      = memory->freeAreas;
        for (j = 0; j < freeCount; j++) {
            FreeArea *src_area = from++;
            FreeArea *dst      = to++;
            dst->vramAddr      = src_area->vramAddr;
            dst->byteSize      = src_area->byteSize;
        }
        MSL_OperatorDeleteArray(memory->freeAreas);
        memory->freeCapacity = newCapacity;
        memory->freeAreas    = grown;
    }
    area           = &memory->freeAreas[memory->freeCount++];
    area->vramAddr = vramAddr;
    area->byteSize = byteSize;
}
