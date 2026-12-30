#include "m2c.h"
typedef struct Transfer {
    s32 src;
    s32 vramAddr;
    s32 byteSize;
} Transfer;
typedef struct TextureMemory {
    u8 pad_00[0xC];
    s32 capacity;
    s32 count;
    Transfer *loads;
} TextureMemory;
Transfer *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(Transfer *);
void TextureMemory_QueueImageLoad(TextureMemory *memory, s32 srcAddr, s32 vramAddr, s32 byteSize) {
    s32 index;
    Transfer *entry;
    Transfer *grown;
    Transfer *from;
    Transfer *to;
    s32 oldCount;
    s32 needed   = memory->count + 1;
    s32 capacity = memory->capacity;
    s32 i;
    if (capacity < needed) {
        capacity += capacity >> 1;
        if (capacity <= needed) {
            capacity = needed;
        }
        grown    = MSL_OperatorNewArray(capacity * 0xC);
        oldCount = memory->count;
        to       = grown;
        from     = memory->loads;
        i        = 0;
        if (oldCount > 0) {
            do {
                Transfer *in  = from;
                Transfer *out = to;
                to->src       = from->src;
                from++;
                to++;
                i++;
                out->vramAddr = in->vramAddr;
                out->byteSize = in->byteSize;
            } while (i < oldCount);
        }
        MSL_OperatorDeleteArray(memory->loads);
        memory->capacity = capacity;
        memory->loads    = grown;
    }
    index           = memory->count;
    memory->count   = index + 1;
    entry           = (Transfer *) ((u8 *) memory->loads + index * 0xC);
    entry->src      = srcAddr;
    entry->vramAddr = vramAddr;
    entry->byteSize = byteSize;
}
