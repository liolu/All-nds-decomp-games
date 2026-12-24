/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00;
    int unk_04;
    u32 size;
    u32 extractSize;
    s64 offset;
    int unk_18;
    int unk_1C;
} ContentInfo;

typedef struct {
    int unk_00;
    int unk_04;
    u32 size;
    u32 extractSize;
    s64 offset;
    int unk_18;
    int unk_1C;
} Entry;

typedef struct {
    u8 unk_00[0x74];
    u8 contents[4];
} Table;

int func_020342f4(void *contents, Entry *entry, int index);
int func_02035654(Table *self);

/* CRI: looks a file up in the table of contents, all zero when it is not there. */
int func_020355a4(Table *self, ContentInfo *info, int index) {
    Entry entry;

    if (func_02035654(self) == 1 && func_020342f4(self->contents, &entry, index) == 1) {
        info->unk_00      = entry.unk_00;
        info->unk_04      = entry.unk_04;
        info->extractSize = entry.extractSize;
        info->size        = entry.size;
        info->offset      = entry.offset;
        info->unk_18      = entry.unk_18;
        info->unk_1C      = entry.unk_1C;
        return 1;
    }
    info->unk_00      = 0;
    info->unk_04      = 0;
    info->extractSize = 0;
    info->size        = 0;
    info->offset      = 0;
    info->unk_18      = 0;
    info->unk_1C      = 0;
    return 0;
}
