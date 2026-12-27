/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 unk_00[0x18];
    s64 size;
    u8 unk_20[0x34];
    s32 unk_54;
    u8 unk_58[4];
} Entry;
typedef struct {
    u8 unk_00[4];
    u32 count;
    Entry *entries;
} Table;
typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Dev;
s32 func_02065600(Dev *dev, s64 a);
s32 func_02064e7c(s32 manager, s64 a);
extern s32 data_020b8bf0;
s32 func_0205fc64(Table *tbl, Dev *dev) {
    Entry *e;
    u32 i;
    for (i = 0; i < tbl->count; i++) {
        e = &tbl->entries[i];
        if (e->size != 0) {
            if (dev->unk_10 > 0) {
                s32 var = func_02065600(dev, e->size);
                if (var == 0) {
                    var = func_02064e7c(data_020b8bf0, e->size);
                }
                e->unk_54 = var;
            } else {
                e->unk_54 = func_02064e7c(data_020b8bf0, e->size);
            }
        } else {
            e->unk_54 = 0;
        }
    }
    return 0;
}
