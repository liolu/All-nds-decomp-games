/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 id;
    /* 0x04 */ int unk_04;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
} Entry;

typedef struct {
    /* 0x000 */ void *vtable;
    /* 0x004 */ int unk_004[41];
    /* 0x0A8 */ Entry entries[16];
    /* 0x1A8 */ u8 entryCount;
} Self;

typedef struct {
    /* 0x00 */ int unk_00[18];
    /* 0x48 */ void *sounds;
} Battle;

void func_ov008_020d2030(void *sounds, int id);
void func_ov008_020c6fb0(Self *self);
void func_0204e410(void *mem);
extern Battle *data_020bd660;

extern int data_ov008_020d39a4[];

Self *func_ov008_020cea94(Self *self) {
    Entry *entry;
    u8 j;
    u16 id;
    u8 i;

    self->vtable = data_ov008_020d39a4;
    for (i = 0; i < self->entryCount; i++) {
        id    = self->entries[i].id;
        entry = self->entries;
        for (j = 0; j < self->entryCount; j++, entry++) {
            if (entry->id == id) {
                entry->id     = 0;
                entry->unk_04 = 0;
                entry->unk_08 = entry->unk_0A = entry->unk_0C = entry->unk_0E = 0;
                func_ov008_020d2030((*(Battle **) (u32) &data_020bd660)->sounds, entry->id);
                self->entryCount--;
            }
        }
    }
    func_ov008_020c6fb0(self);
    func_0204e410(self);
    return self;
}
