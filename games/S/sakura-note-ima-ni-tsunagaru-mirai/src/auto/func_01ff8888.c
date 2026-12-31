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

Def *func_01ff8888(Script *self, s32 index) {
    Data *data;

    if (self->thread == 0 || self->thread->script == 0 || self->thread->script->data == 0) {
        return 0;
    }
    data = self->thread->script->data;
    if (index < 0 || index >= data->importCount) {
        return 0;
    }
    return data->imports[index];
}
