/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    void *data;
    u8 unk_0C[0x10];
    u16 next;
    u16 prev;
    u8 used;
    u8 unk_21[3];
} Entry;

typedef struct {
    u8 unk_00[0x18];
    Entry *entries;
    u32 count;
} Table;

void func_0204f0cc(void *data);
void func_0204e410(void *data);

void func_0204f34c(Table *table) {
    u32 i = 0;
    Entry *entry;

    while (1) {
        i = table->entries[i].next;
        if (i == 0) {
            return;
        }
        entry = &table->entries[i];
        func_0204f0cc(entry->data);
        func_0204e410(entry->data);
        if (i < table->count && i != 0) {
            table->entries[table->entries[i].prev].next = table->entries[i].next;
            table->entries[table->entries[i].next].prev = table->entries[i].prev;
            table->entries[i].used                      = 0;
        }
    }
}
