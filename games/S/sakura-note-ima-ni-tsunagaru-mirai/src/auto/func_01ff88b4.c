/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct Def {
    void *name;
    u16 kind;
    u16 count;
    u16 *ids;
    void *code;
    s32 size;
    u32 isPublic : 1;
} Def;

typedef struct Data {
    u32 magic;
    u32 relocated : 1;
    u16 defCount;
    u16 importCount;
    Def **defs;
    Def **imports;
    u16 stringCount;
    char **strings;
} Data;

typedef struct Script {
    u8 pad0[8];
    struct Script *next;
    u8 padC[8];
    struct Script *script;
    u8 pad18[0x34];
    Def *def;
    void *pc;
    u32 pos;
    Data *data;
    void *native;
    u8 pad60[0x10];
    struct Script *thread;
} Script;

s32 func_02005e00(void *, void *);

s32 func_01ff88b4(Def *a, Def *b) {
    s32 i;

    if (b == 0 || b->name == 0 || a->name == 0) {
        return 0;
    }
    if (func_02005e00(b->name, a->name) != 0) {
        return 0;
    }
    if (a->kind != b->kind || a->count != b->count) {
        return 0;
    }
    if (a->count != 0) {
        if (b->ids == 0 || a->ids == 0) {
            return 0;
        }
        for (i = 0; i < a->count; i++) {
            if (a->ids[i] != b->ids[i]) {
                return 0;
            }
        }
    }
    return 1;
}
