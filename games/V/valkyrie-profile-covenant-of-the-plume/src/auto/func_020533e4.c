/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ent {
    u8 *key;
    s32 val;
    s32 unk_08;
} Ent;

typedef struct Param {
    u8 pad_00[8];
    u32 count;
    s32 unk_0C;
    Ent *ents;
} Param;

typedef struct Table {
    u8 pad_00[0xC];
    u32 count;
    char rows[1][0x20];
} Table;

typedef struct Src {
    u8 pad_00[0x10];
    Table *table;
} Src;

typedef struct Self {
    s32 unk_00;
    Src *src;
    s32 unk_08;
    s32 *out;
    s32 unk_10;
    s32 flag;
} Self;

s32 func_02013a64(const char *str1, const char *str2);

s32 func_020533e4(Self *self, Param *arg1) {
    Table *t;
    u32 i;
    u32 j;
    const char *name;
    Ent *p;
    Ent *ents;
    u32 n;
    Ent *found;

    if (self->out == NULL || arg1 == NULL) {
        return 0;
    }
    t    = self->src->table;
    name = t->rows[0];
    for (i = 0; i < t->count; i++) {
        n = arg1->count;
        j = 0;
        if (j < n) {
            ents = arg1->ents;
            p    = ents;
            do {
                if (func_02013a64(name, (char *) p->key + 0x10) == 0) {
                    found = &ents[j];
                    goto done;
                }
                p++;
                j++;
            } while (j < n);
        }
        found = NULL;
    done:
        self->out[i] = found == NULL ? 0 : found->val;
        name += 0x20;
    }

    self->flag = 0;
    return 1;
}
