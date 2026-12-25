/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    /* 0x0 */ u16 unk_0;
    /* 0x2 */ u16 size;
} Entry;

typedef struct Table {
    /* 0x0 */ u16 count;
} Table;

extern Entry *func_02021058(Table *table, int index);

int func_02022b48(Table *table) {
    u16 max = 0;
    u16 i;

    for (i = 0; i < table->count; i++) {
        u16 size = func_02021058(table, i)->unk_0;
        if (size > max) {
            max = size;
        }
    }
    return max;
}
