/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Header {
    u8 unk_00[0x50];
    u16 entryCount; // 0x50
    u16 idCount;    // 0x52
} Header;

typedef struct Entry {
    u8 unk_00[0x10];
    u32 id : 10; // 0x10
    u32 unk_10_10 : 22;
    u8 unk_14[0x34];
} Entry;

typedef struct Table {
    int unk_00;
    Header *header; // 0x04
    u8 unk_08[8];
    u16 *ids;       // 0x10
    Entry *entries; // 0x14
} Table;

int func_02082030(Table *self, int id) {
    int count = self->header->idCount;
    u16 *ids  = self->ids;
    int i;

    for (i = 0; i < count; i++, ids++) {
        if (*ids == id) {
            return i + 1;
        }
    }
    return 0;
}
