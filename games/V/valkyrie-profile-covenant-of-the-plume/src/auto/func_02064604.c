/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pair {
    s32 v[2];
} Pair;

typedef struct Section {
    /* 0x00 */ Pair pair;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 offset;
} Section;

typedef struct File {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ Section section;
} File;

typedef struct Reader {
    /* 0x00 */ Pair pair;
    /* 0x08 */ Section *section;
    /* 0x0C */ u8 *data;
} Reader;

void func_02064604(Reader *self, File *file, u8 *data) {
    Section *section = &file->section;

    self->pair    = section->pair;
    self->section = section;
    if (data != 0) {
        self->data = data;
    } else {
        self->data = (u8 *) section - 0x10 + section->offset;
    }
}
