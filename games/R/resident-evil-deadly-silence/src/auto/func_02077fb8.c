/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 unk0;
    u16 offset;
    u16 size;
    u8 dirty;
    u8 unk_09[3];
    void *data;
} Entry;

extern Entry data_027e01ac[];
extern Entry data_027e01ec[];
void func_02003630(s32 id, void *data, u16 offset, u16 size);

void func_02077fb8(void) {
    s32 i;
    Entry *entry;

    entry = data_027e01ac;
    i     = 0;
    goto test1;
body1:
    if (entry->dirty != 0 && entry->size != 0 && entry->data != NULL) {
        entry->dirty = 0;
        func_02003630(i, entry->data, entry->offset, entry->size);
        entry->offset = 0;
    }
    entry++;
    i++;
test1:
    if (i <= 3) {
        goto body1;
    }
    entry = data_027e01ec;
    i     = 4;
    goto test2;
body2:
    if (entry->dirty != 0 && entry->size != 0 && entry->data != NULL) {
        entry->dirty = 0;
        func_02003630(i, entry->data, entry->offset, entry->size);
        entry->offset = 0;
    }
    entry++;
    i++;
test2:
    if (i <= 7) {
        goto body2;
    }
}
