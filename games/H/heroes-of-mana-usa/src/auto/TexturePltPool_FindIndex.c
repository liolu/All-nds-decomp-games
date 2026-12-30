/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 pad[8];
    u32 key;
} Entry;

s32 TexturePltPool_FindIndex(TexturePltPool *self, u32 searchKey) {
    s32 high;
    s32 count;
    s32 low;
    Entry *base;

    count = self->unk_8;
    if (count <= 0) {
        return count;
    }
    high = count - 1;
    low  = 0;
    if (high > 0) {
        base = ((void *) self->unk_C);
        do {
            s32 mid = (low + high) / 2;
            if (base[mid].key < searchKey) {
                low = mid + 1;
            } else {
                high = mid;
            }
        } while (low < high);
    }
    if (searchKey != M2C_FIELD(((low * 0xC) + self->unk_C), s32 *, 8)) {
        low = count;
    }
    return low;
}
