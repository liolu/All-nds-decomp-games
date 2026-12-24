/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 count;
    u32 offsets[1];
} Table;

typedef struct {
    u32 offsets[8];
} Archive;

typedef struct {
    u8 unk_00[0x8C];
    Archive *archive;
} Resources;

extern Resources *data_020b26b0;

static inline void *Archive_At(Archive *archive, u32 offset) {
    return offset == 0 ? NULL : (u8 *) archive + offset;
}

/* Entry `index` of table 4 of the archive, NULL when there is none. */
void *func_0202a940(int index) {
    Resources *resources = data_020b26b0;
    Archive *archive     = resources->archive;
    Table *table         = Archive_At(archive, archive->offsets[4]);

    if (table == NULL) {
        return NULL;
    }
    if (index < 0) {
        return NULL;
    }
    if (index >= table->count) {
        return NULL;
    }
    return Archive_At(resources->archive, table->offsets[index]);
}
