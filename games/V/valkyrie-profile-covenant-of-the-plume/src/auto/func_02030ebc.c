/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u32 size;
    /* 0x04 */ u32 extractSize;
    /* 0x08 */ s64 offset;
} ContentInfo;

typedef struct {
    /* 0x000 */ int unk_000[0x75];
    /* 0x1D4 */ void *table;
} Binder;

int func_02035688(void *table);
int func_02035524(void *table, ContentInfo *info, int id);

/* CRI: size of the file `id`, -1 when it is not there. */
s64 func_02030ebc(Binder *self, int id, s32 *err) {
    s64 size = -1;
    ContentInfo info;

    *err = 0;
    if (func_02035688(self->table) == 1) {
        if (func_02035524(self->table, &info, id) == 1) {
            size = info.extractSize;
        } else {
            *err = -1;
        }
    } else {
        *err = -1;
    }
    return size;
}
