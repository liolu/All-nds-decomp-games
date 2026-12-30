#include "m2c.h"

typedef struct {
    s32 count;
    s32 entries[1];
} Table;
typedef struct {
    u8 unk_00[0x18];
    s32 offset;
} Header;
typedef struct {
    u8 unk_000[0x138];
    s32 id0;
    s32 id1;
    s32 id2;
    s32 id3;
    Header *header;
    u8 *body;
    Table *table;
    s32 *entries;
    void *file2;
    void *file3;
} Obj;
typedef struct {
    u8 unk_00[0x50];
    s32 line;
} Debug;
extern Debug data_020fdf08;

void func_02055474(Obj *self, s32 id, void *file) {
    data_020fdf08.line = 3000;
    if (id == self->id0) {
        self->header = (Header *) file;
        self->body   = (u8 *) file + ((Header *) file)->offset;
    } else if (id == self->id1) {
        s32 count;
        s32 base;
        s32 i;

        self->table   = (Table *) file;
        count         = ((Table *) file)->count;
        self->entries = ((Table *) file)->entries;
        base          = (s32) (self->entries + count);
        for (i = 0; i < count; i++) {
            self->entries[i] += base;
        }
    } else if (id == self->id2) {
        self->file2 = file;
    } else if (id == self->id3) {
        self->file3 = file;
    }
    data_020fdf08.line = 0;
}
