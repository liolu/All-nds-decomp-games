/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" void *MSL_OperatorNewArray(s32 size);
extern "C" void MSL_OperatorDeleteArray(void *p);

struct Transfer {
    s32 src;
    s32 vramAddr;
    s32 byteSize;
};

struct TextureMemory {
    u8 unk_0[0x28];
    s32 capacity;
    s32 count;
    Transfer *loads;
};

extern "C" void TextureMemory_QueuePaletteLoad(TextureMemory *memory, s32 src, s32 vramAddr, s32 byteSize) {
    Transfer *grown;
    s32 needed;
    Transfer *from;
    Transfer *to;
    s32 oldCount;
    s32 i;
    s32 newCapacity;

    needed = memory->count + 1;
    if (memory->capacity < needed) {
        newCapacity = memory->capacity + (memory->capacity >> 1);
        if (newCapacity <= needed) {
            newCapacity = needed;
        }
        grown    = (Transfer *) MSL_OperatorNewArray(newCapacity * sizeof(Transfer));
        oldCount = memory->count;
        to       = grown;
        from     = memory->loads;
        for (i = 0; i < oldCount; i++) {
            *to++ = *from++;
        }
        MSL_OperatorDeleteArray(memory->loads);
        memory->capacity = newCapacity;
        memory->loads    = grown;
    }
    {
        s32 index       = memory->count++;
        Transfer *entry = &memory->loads[index];
        entry->src      = src;
        entry->vramAddr = vramAddr;
        entry->byteSize = byteSize;
    }
}
