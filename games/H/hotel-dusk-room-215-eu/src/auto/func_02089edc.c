#include "m2c.h"

typedef struct {
    u16 id;
    u16 unk_02;
    s32 offset;
    s32 unk_08[2];
} Entry;

typedef struct {
    s32 unk_00;
    s32 cells;
    s32 count;
} Group;

typedef struct {
    u16 kind;
    u16 unk_02;
    s32 unk_04;
    s32 offset;
    s32 unk_0C;
    u8 id;
} Cell;

typedef struct {
    s32 entries;
    u32 count;
    s32 groups;
    s32 unk_0C;
    s32 cells;
} File;

typedef struct {
    u8 pad_00[0x1A];
    u16 text;
} Info;

typedef struct {
    u8 pad_000[0x58C];
    File *file;
    u8 *infos;
    s32 unk_594;
    char **texts;
} Data;

typedef struct {
    u8 pad_00[0xE5];
    u8 text[0x40];
} Obj;

void func_0209bc04();
void func_02072cd0();
void func_020d26e4();
void func_020d25cc();
extern Data data_02103e78[];
extern const u8 data_020fc06c[];
extern u8 data_020fc070[];
extern u8 data_020fc078[];

void func_02089edc(Obj *self) {
    u8 text[0x40];
    u8 part[0x20];
    u32 count;
    s32 j;
    Entry *entry;
    File *file;
    u32 i;
    Info *info;
    char **texts;
    Cell *cell;
    Entry *entries;
    s32 k;
    Group *group;

    file  = data_02103e78->file;
    count = file->count;
    for (i = 0; i < count; i++) {
        entries = (Entry *) ((u8 *) file + file->entries);
        entry   = &entries[(s32) i];
        if (entry->id == 0xC9) {
            break;
        }
    }
    group = (Group *) ((u8 *) file + file->groups + entry->offset);
    cell  = (Cell *) ((u8 *) file + file->cells + group->cells);
    for (j = 0; j < group->count; j++) {
        if (cell->kind == 0x13 && cell->id == 0x38) {
            break;
        }
        cell++;
    }
    info  = (Info *) (data_02103e78->infos + cell->offset);
    texts = data_02103e78->texts;

    __memcpy(text, data_020fc06c, 1);
    __memcpy(self->text, data_020fc06c, 1);
    for (k = 0; k < 4; k++) {
        func_0209bc04(data_020fc070, texts[info->text + k]);
        func_02072cd0(texts[info->text + k], part);
        func_020d26e4(text, part);
        func_020d26e4(text, data_020fc078);
    }
    func_020d25cc(self->text, text);
}
