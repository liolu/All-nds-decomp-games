#include "m2c.h"
typedef struct {
    s16 value;
    s8 b;
    s8 c;
} Info;
typedef struct {
    Info info;
    u8 changedA;
    u8 changedB;
    u8 pad[2];
} Entry;
void func_0201823c(void *, s32, Info *);
s32 func_02017e68(void *, s32);
s32 func_020af600(Info *, Entry *);
typedef struct {
    u8 pad[0x47BC];
    Entry entries[64];
} Obj;
void func_020177f0(void *arg0) {
    Info info;
    s32 i;

    for (i = 0x18; i <= 0x29; i++) {
        Entry *entry;

        func_0201823c(arg0, func_02017e68(arg0, i), &info);
        entry             = &((Obj *) arg0)->entries[i - 3];
        entry->changedA   = func_020af600(&info, entry) == 0 ? 1 : 0;
        entry->changedB   = info.c != entry->info.c ? 1 : 0;
        entry->info.value = info.value;
        entry->info.b     = info.b;
        entry->info.c     = info.c;
    }
    M2C_FIELD(arg0, u8 *, 0x4169) = 1;
}
