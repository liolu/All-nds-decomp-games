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
    s32 unk_00;
    Item head;
    u8 unk_18[0x2C - 0x18];
    Ent *ents;
    Ent *buffer;
    s32 unk_34;
    s32 count;
    s32 index;
    s32 unk_40;
    s32 counts[32];
    struct Self *first;
    struct Self *prev;
    struct Self *next;
} Self;

void func_02007120(u32 value, void *dst, u32 size);
void *func_0204e3a0(u32 size);

void func_02050318(Self *self) {
    s32 ofs[32];
    u32 mask;
    s32 k;
    Self *s2;
    Item *item;
    s32 sum;
    s32 i;
    Self *s;
    s32 total;

    func_02007120(0, ofs, sizeof(ofs));
    total = 0;
    s     = self;
    do {
        sum = 0;
        for (i = 0; i < 32; i++) {
            ofs[i] += sum;
            sum += s->counts[i];
        }
        s = s->next;
        total += sum;
    } while (s != self);
    self->count = total;
    if (total == 0) {
        return;
    }
    if (self->buffer != NULL) {
        self->ents = self->buffer;
    } else {
        self->ents = func_0204e3a0(total * sizeof(Ent));
    }
    s2 = self->first;
    do {
        for (item = s2->head.next; item != &s2->head; item = item->next) {
            mask = item->mask;
            k    = 0;
            do {
                if (mask & 1) {
                    self->ents[ofs[k]].item = item;
                    self->ents[ofs[k]].idx  = k;
                    ofs[k]++;
                }
                k++;
                mask >>= 1;
            } while (mask != 0);
        }
        s2 = s2->next;
    } while (s2 != self->first);
}
