/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct {
    u32 magic;
    u32 relocated : 1;
    u16 defCount;
    u16 importCount;
    void **defs;
    void **imports;
    u16 stringCount;
    void **strings;
} Data;

typedef struct {
    u8 pad0[0x58];
    Data *data;
} Script;

s32 func_01ff8c94(Script *self, s32 index);
s32 func_01ff8cc4(Script *self, void *def, s32 swap);
s32 func_01ff8d48(void *p, s32 count);
s32 func_01ff8d6c(void *p, s32 count);
s32 func_01ff8d9c(void *p, s32 count);

s32 func_01ff8de0(Script *self, Data *data) {
    s32 swap;
    s32 i;

    if (data == 0) {
        return 0;
    }
    self->data = data;
    swap = 0;
    if (data->magic != 0x30524353) {
        if (data->magic != 0x53435230) {
            self->data = 0;
            return 0;
        }
        if (data->relocated) {
            func_01ff8c94(self, 0);
            return 1;
        }
        swap = 1;
        func_01ff8d6c(&data->magic, 1);
        func_01ff8d9c((u8 *) self->data + 4, 1);
        func_01ff8d48(&self->data->defCount, 1);
        func_01ff8d48(&self->data->importCount, 1);
        func_01ff8d6c(&self->data->defs, 1);
        func_01ff8d6c(&self->data->imports, 1);
        func_01ff8d48(&self->data->stringCount, 1);
        func_01ff8d6c(&self->data->strings, 1);
    } else if (data->relocated) {
        func_01ff8c94(self, 0);
        return 1;
    }
    if (self->data->defs != 0) {
        self->data->defs = (void **) ((u32) self->data->defs + (u32) self->data);
        for (i = 0; i < self->data->defCount; i++) {
            self->data->defs[i] = (u8 *) self->data + (u32) self->data->defs[i];
            func_01ff8cc4(self, (void *) self->data->defs[i], swap);
        }
    }
    if (self->data->imports != 0) {
        self->data->imports = (void **) ((u32) self->data->imports + (u32) self->data);
        for (i = 0; i < self->data->importCount; i++) {
            self->data->imports[i] = (u8 *) self->data + (u32) self->data->imports[i];
            func_01ff8cc4(self, (void *) self->data->imports[i], swap);
        }
    }
    if (self->data->strings != 0) {
        self->data->strings = (void **) ((u32) self->data->strings + (u32) self->data);
        for (i = 0; i < self->data->stringCount; i++) {
            self->data->strings[i] = (u8 *) self->data + (u32) self->data->strings[i];
        }
    }
    self->data->relocated = 1;
    func_01ff8c94(self, 0);
    return 1;
}
