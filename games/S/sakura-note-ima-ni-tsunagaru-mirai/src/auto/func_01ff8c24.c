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

Def *func_01ff8978(Script *self, void *key, s32 publicOnly);
Def *func_01ff8850(Script *self, void *key, Script **owner);
void *func_01ff8764(void *key);
s32 func_01ff8a0c(Script *thread, void *args);

s32 func_01ff8c24(Script *self, void *key) {
    Script *owner;

    if (self->thread == 0 || self->thread->next != 0) {
        return 0;
    }
    owner = 0;
    self->thread->def = func_01ff8978(self, key, 0);
    if (self->thread->def == 0) {
        self->thread->def = func_01ff8850(self, key, &owner);
        if (self->thread->def == 0) {
            self->native = func_01ff8764(key);
            if (self->native == 0) {
                return 0;
            }
            func_01ff8a0c(self->thread, 0);
            return 1;
        }
    }
    if (owner != 0) {
        self->thread->script = owner;
    }
    return func_01ff8a0c(self->thread, key);
}
