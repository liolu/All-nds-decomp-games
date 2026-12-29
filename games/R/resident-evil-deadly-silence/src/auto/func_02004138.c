/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 count;
    u8 slot;
    u8 state;
    u8 unk6;
    u8 unk7;
} Entry;

typedef struct {
    u8 unk_00[0x14];
    s32 offset;
    s32 count;
    u8 unk_1c[0x14];
    Entry *entries;
} Save;

typedef struct {
    Save *save;
    u8 unk_04[0x1A4];
    s32 status;
} SaveState;

extern SaveState data_02136eb0;

s32 func_02004bc8(void);
s32 func_02004ba4(Save *save);
s32 func_020040d0(void);

/* Finds the entry to use for a new save of a slot. */
s32 func_02004138(s32 slot) {
    s32 best  = -1;
    s32 same  = -1;
    u32 count = -1;
    s32 i;
    Entry *entry;

    for (i = func_02004bc8(); i != -1; i = func_02004ba4(data_02136eb0.save)) {
        entry = &data_02136eb0.save->entries[i];
        switch (entry->state) {
            case 0:
                return i;
            case 1:
            case 0xEE:
                if (best == -1 || entry->count < count) {
                    best  = i;
                    count = entry->count;
                }
                break;
            case 2:
                if (slot == entry->slot) {
                    same = i;
                }
                break;
            case 0xFF:
                break;
        }
    }
    if (best == -1) {
        if (same != -1) {
            best = same;
        } else {
            best = func_020040d0();
            if (best == -1) {
                for (i = func_02004bc8(); i != -1; i = func_02004ba4(data_02136eb0.save)) {
                    data_02136eb0.save->entries[i].unk6 = 0;
                }
                best = func_020040d0();
            }
        }
    }
    return best;
}
