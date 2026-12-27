/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Item {
    s32 unk_00;
    struct Item *prev;
    struct Item *next;
    struct Self *owner;
    u32 mask;
} Item;

typedef struct Ent {
    Item *item;
    u8 idx;
} Ent;

typedef struct Self {
    u8 unk_00[0x2C];
    Ent *ents;
    s32 unk_30[2];
    s32 count;
    s32 index;
    s32 unk_40;
    s32 counts[32];
    struct Self *first;
    struct Self *prev;
    struct Self *next;
} Self;

void func_0204cd70(void *a, void *b);

void func_0205042c(Self *self, Item *item) {
    u32 mask;
    s32 i;
    Self *s;
    Ent *e;
    s32 n;
    s32 j;

    if (item == NULL || item->owner != self) {
        return;
    }
    i = 0;
    for (mask = item->mask; mask != 0; mask >>= 1) {
        if (mask & 1) {
            self->counts[i]--;
        }
        i++;
    }
    s = self->first;
    do {
        /* i and j are one index: it keeps its register from the first loop to the second */
        j = i;
        e = s->ents;
        if (e != NULL) {
            n = s->count;
            for (j = s->index + 1; j < n; j++) {
                if (e[j].item == item) {
                    e[j].item = NULL;
                }
            }
        }
        i = j;
        s = s->next;
    } while (s != self->first);
    func_0204cd70(self, item);
    item->owner = NULL;
}
