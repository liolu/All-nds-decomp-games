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

extern Save data_02136eb4[];
s32 func_020046ac(void);
s32 func_02004bc8(void);
s32 func_02004ba4(Save *save);
s32 func_02003f08(s32 index);

/* Erases the entries of a slot. */
s32 func_02003ffc(s32 file, s32 slot) {
    s32 i;
    Entry *entry;

    data_02136eb0.save   = &data_02136eb4[file];
    data_02136eb0.status = 8;
    if (func_020046ac() == 0) {
        data_02136eb0.status = -2;
        return -2;
    }
    for (i = func_02004bc8(); i != -1; i = func_02004ba4(data_02136eb0.save)) {
        entry = &data_02136eb0.save->entries[i];
        if (entry->state == 1 || entry->state == 2 || entry->state == 0xFF) {
            if (slot == entry->slot) {
                entry->state = 0xEE;
                if (func_02003f08(i) != 0) {
                    data_02136eb0.status = 7;
                }
                entry->count = data_02136eb0.save->count;
                entry->slot  = 0;
            }
        }
    }
    return data_02136eb0.status;
}
