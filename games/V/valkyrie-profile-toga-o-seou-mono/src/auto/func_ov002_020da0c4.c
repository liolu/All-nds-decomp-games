/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 id;
    u8 unk_02[3];
    u8 unk_05[0xB];
} Entry;

typedef struct {
    u8 unk_00[0xFC4];
    Entry *entries;
} Table;

Entry *func_ov002_020da0c4(Table *self, int id) {
    int i;
    Entry *found = NULL;
    Entry *entry = self->entries;

    if (entry != NULL) {
        for (i = 0; i < 0x299; i++, entry++) {
            found = entry;
            if (entry->id == id) {
                break;
            }
        }
    }
    return found;
}
