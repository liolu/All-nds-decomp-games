/* compiler: 1.2/sp2p3 -O4,s -flag no-opt_dead_assignments */
/* near start: 4 diffs with profile "1.2/sp2p3 -O4,s" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
} Unk4;

typedef struct {
    u8 unk_00[0x80];
    u8 *unk_80;
} Unk3;

typedef struct {
    u8 unk_00[0x1414];
    u8 *unk_1414;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    u8 *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    u8 *unk_1414;
} Obj;

s32 *func_0200d1f4(void *obj, s32 arg1, s32 arg2);

s32 func_0200c340(s32 arg0) {
    Unk1 *a;
    Unk3 *b;
    Unk4 *cur;
    Unk2 *g;
    s32 *res;
    s32 key;

    a   = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    res = func_0200d1f4((u8 *) a, arg0, *(s32 *) (a->unk_88 + 0x14));
    if (res == NULL) {
        return -5;
    }
    key = *res;
    g   = (Unk2 *) ((u8 *) data_02137298);
    b   = (Unk3 *) (g->unk_1414);
    cur = (Unk4 *) (b->unk_80 + ((u32) (key << 8) >> 4));
    if (cur->unk_14 == 0) {
        return cur->unk_10 + 0x20;
    }
    return 0;
}
