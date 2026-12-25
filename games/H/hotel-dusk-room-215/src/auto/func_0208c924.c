#include "m2c.h"

typedef struct {
    s32 unk_00[7];
    s32 ofs;
} Entry;

typedef struct {
    s32 base;
    s32 base2;
    s32 *head;
    Entry *entries;
    s32 *table;
} Obj;

void *func_02004ef0();

void func_0208c924(Obj *arg0, s32 arg1) {
    s32 i;
    s32 count;

    arg0->base    = arg1;
    arg0->base2   = arg1;
    arg0->head    = (s32 *) (arg1 + 0x20);
    arg0->entries = (Entry *) (arg1 + 0x60);
    count         = arg0->head[12];
    arg0->table   = func_02004ef0(count * 4);
    for (i = 0; i < count; i++) {
        arg0->table[i] = arg0->base + arg0->entries[i].ofs;
    }
}
