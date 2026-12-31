/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u16 a; u16 b; u16 flags; } Item;
typedef struct { u16 count; Item *items; } Ent;
typedef struct { u16 count; Ent *ents; } Root;

Root *func_0203c914(void *self, s32 idx);

/* Number of distinct groups (bits 12-15 of the item flags) used by one root. */
s32 func_0203c92c(void *self, s32 idx) {
    Root *root = func_0203c914(self, idx);
    u16 mask = 0;
    s32 count = 0;
    s32 n;
    s32 i;
    s32 cnt;
    s32 j;

    if (root != 0) {
        n = root->count;
        for (i = 0; i < n; i++) {
            Ent *ent = &root->ents[i];
            cnt = ent->count;
            for (j = 0; j < cnt; j++) {
                mask |= 1 << ((ent->items[j].flags >> 12) & 0xF);
            }
        }
    }
    for (j = 0; j < 16; j++) {
        if (mask & (1 << j)) {
            count++;
        }
    }
    return count;
}
