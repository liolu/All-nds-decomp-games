/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    u16 id;
    u8 unk_02[2];
    s32 f4;
    s8 f8;
    s8 f9;
    s8 fa;
    s8 fb;
    u8 fc;
    u8 unk_0D[3];
} Entry;

typedef struct Self {
    u8 unk_00[0x18];
    void *tb;
    u8 unk_1C[0x84];
    u8 a0;
    u8 unk_A1[7];
    Entry entries[0x10];
    u8 unk_1A8;
} Self;

void func_ov008_020c766c(Self *self);
void func_ov008_020c5d6c();

void func_ov008_020ce9f4(Self *self) {
    u8 pos;
    Entry *ent;
    u8 i;

    func_ov008_020c766c(self);
    ent = self->entries;
    pos = self->a0 * 8 + 2;
    i   = 0;
    if (i < self->unk_1A8) {
        for (; i < self->unk_1A8; i++, ent++) {
            if (ent->id != 0) {
                func_ov008_020c5d6c(self->tb, ent->id, 0, pos, 4, -1, -1, -1, -1);
                pos += 0x10;
            }
        }
    }
}
