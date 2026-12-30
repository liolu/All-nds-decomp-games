#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 pad[8];
    u32 key;
} Entry;

s32 TextureImagePool_LowerBound(TextureImagePool *self, u32 searchKey) {
    s32 low;
    s32 high;
    Entry *base;

    high = self->unk_8;
    if (high <= 0) {
        return high;
    }
    low = 0;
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
    return low;
}
