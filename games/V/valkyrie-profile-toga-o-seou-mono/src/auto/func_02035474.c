/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 size;
    u32 extractSize;
    s64 offset;
} ContentInfo;

typedef struct {
    int unk_00[2];
    u32 size;
    u32 extractSize;
    s64 offset;
    int unk_18[2];
} Entry;

typedef struct {
    u8 unk_00[0x24];
    u8 files[0x50];
    u8 contents[4];
} Table;

int func_0203441c(void *contents, Entry *entry, const char *path);
int func_020344dc(void *contents, Entry *entry, const char *path);
s64 func_02034a40(void *files);
u16 func_02034ad8(void *files);
int func_02035448(Table *self);

static inline int Table_Find(Table *self, Entry *entry, const char *path) {
    if (func_02034ad8(self->files) == 1) {
        return func_020344dc(self->contents, entry, path);
    }
    return func_0203441c(self->contents, entry, path);
}

/* CRI: looks a file up in the table of contents, all zero when it is not there. */
int func_02035474(Table *self, ContentInfo *info, const char *path) {
    Entry entry;

    if (func_02035448(self) == 1 && func_02034a40(self->files) != 0 && Table_Find(self, &entry, path) == 1) {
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
