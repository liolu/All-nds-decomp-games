/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 kind;
    u8 id;
    u8 data[2];
} Entry;

extern Entry data_02122480[];

s32 func_0207897c(u8);

static inline u8 *FindEntry(u8 *entry, s32 index, s32 id) {

    while (*entry != 0xFF) {
        if (index == entry[0] && id == entry[1]) {
            entry += 2;
            goto done;
        }
        entry += 4;
    }
    entry = 0;
done:
    return entry;
}

u8 *func_020b1190(s32 kind, s32 id) {
    u8 *entry = (u8 *) data_02122480;

    s32 index = func_0207897c(kind);

    if (index < 0) {
        return 0;
    }
    return FindEntry(entry, index, id);
}
