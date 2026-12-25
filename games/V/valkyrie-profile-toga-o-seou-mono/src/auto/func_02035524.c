/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 size;
    u32 extractSize;
    s64 offset;
} ContentInfo;

typedef struct {
    int unk_00;
    u32 size;
    u32 extractSize;
    s64 offset;
} Entry;

typedef struct {
    u8 unk_00[0x7C];
    u8 contents[4];
} Table;

int func_020348ec(void *contents, Entry *entry, u16 id);
int func_02035688(Table *self);

/* CRI: looks a file up in the table of contents, all zero when it is not there. */
int func_02035524(Table *self, ContentInfo *info, u16 id) {
    Entry entry;

    if (func_02035688(self) == 1 && func_020348ec(self->contents, &entry, id) == 1) {
        info->extractSize = entry.extractSize;
        info->size        = entry.size;
        info->offset      = entry.offset;
        return 1;
    }
    info->extractSize = 0;
    info->size        = 0;
    info->offset      = 0;
    return 0;
}
