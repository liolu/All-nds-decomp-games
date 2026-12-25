/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void *data_020bd660;
extern void func_ov008_020c29d4(void *battle, void *item);
typedef struct Entry {
    /* 0x0 */ int unk_0;
    /* 0x4 */ int used;
    /* 0x8 */ int state;
    /* 0xC */ void *item;
} Entry;

typedef struct Self {
    /* 0x00 */ u8 unk_0[0x18];
    /* 0x18 */ Entry entries[64];
} Self;

extern int func_0204f970(Self *self, int arg1);

int func_ov008_020c6714(Self *self, int arg1) {
    Entry *entry;
    u8 i;
    void *const *battle;

    battle = &data_020bd660;
    entry  = self->entries;

    for (i = 0; i < 64; i++, entry++) {
        if (entry->used != 0 && entry->state == 3) {
            func_ov008_020c29d4(*battle, entry->item);
        }
    }
    return func_0204f970(self, arg1);
}
