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

s32 func_01ff88b4(void *key, Def *def);

Def *func_01ff8920(Script *self, void *key, s32 publicOnly) {
    s32 i;

    if (key == 0 || self->data == 0) {
        return 0;
    }
    for (i = 0; i < self->data->defCount; i++) {
        if (publicOnly != 1 || self->data->defs[i]->isPublic) {
            if (func_01ff88b4(key, self->data->defs[i]) == 1) {
                return self->data->defs[i];
            }
        }
    }
    return 0;
}
