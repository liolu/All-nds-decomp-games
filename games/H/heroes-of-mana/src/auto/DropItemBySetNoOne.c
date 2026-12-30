/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct DropEntry {
    u32 rateBits;
    u32 setBits;
    u32 unk_8;
} DropEntry;
typedef struct DropSetTable {
    u32 unk_0;
    s32 count;
    DropEntry entries[1];
} DropSetTable;
u32 GetRnd(void);
void SetDropItemByData(DropEntry *);

void DropItemBySetNoOne(DropSetTable *table, u32 setNo) {
    DropEntry *entry = table->entries;
    s32 count        = table->count;
    s32 roll         = GetRnd();
    roll             = roll % 100;
    if (count != 0) {
        do {
            if (setNo == ((entry->setBits << 3) >> 23)) {
                if (roll < ((entry->rateBits << 5) >> 25)) {
                    SetDropItemByData(entry);
                }
                roll -= (entry->rateBits << 5) >> 25;
            }
            entry++;
            count--;
        } while (count != 0);
    }
}
