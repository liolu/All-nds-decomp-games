#include "m2c.h"

typedef struct {
    u8 unk_000[0x1B8];
    u8 unk_1B8[0x214 - 0x1B8];
    u8 unk_214[0x33C - 0x214];
} Scene;

typedef struct {
    u8 unk_00[0x4C];
    u8 file[4];
} Archive;

typedef struct {
    u8 unk_00[0xA0];
    s32 unk_A0;
    Archive *archive;
    Scene *scene;
    s32 unk_AC[2];
    s32 room;
    s32 view;
} Obj;

typedef struct {
    s32 groups;
    s32 groupCount;
    s32 rows;
    s32 rowCount;
    s32 cells;
} Header;

typedef struct {
    u16 id;
    s32 offset;
    s32 count;
    s32 unk_0C;
} Node;

typedef struct {
    u16 id;
    u16 unk_02;
    u16 view;
    u8 unk_06[0xE];
} Cell;

typedef struct {
    s32 unk_00;
} Task;

typedef struct {
    u8 unk_00[0x82];
    u8 unk_82;
} System;

void func_0209bb68();
Header *func_020559f8();
void func_02028ce0();
void *func_02004e88(s32);
Scene *func_020300c8();
void func_0209d694();
void func_0209d8a0();
void func_0209d8a8();
void func_0209d8b8();
void func_020301a8();
char *func_0209dbe0();
void func_020d066c();
void func_01ff9880();
void func_020a0234();
void func_020a0248();
void func_020a023c();
void func_0204d614();
extern System data_02107afc;
extern char data_020f7b24[];
extern char data_020f7b44[];
extern char data_020f7b54[];
extern char data_020f7b60[];
extern char data_020f7b6c[];
extern char data_020f7b80[];
extern s32 data_020ffcc0;

static inline Scene *NewScene(void) {
    Scene *p;
    p = func_02004e88(sizeof(Scene));
    if (p != 0) {
        p = func_020300c8(p);
    }
    return p;
}

s32 func_0206c7a0(Obj *self) {
    s32 cellCount;
    s32 k;
    Scene *scene;
    Cell *cell;
    char path2[0x40];
    s32 rowId;
    s32 groupCount;
    u8 *file;
    s32 found;
    Header *header;
    s32 rowCount;
    Node *row;
    s32 j;
    char path[0x40];
    s32 i;
    char *name;
    Task task;
    Node *group;

    data_02107afc.unk_82 = 1;
    self->unk_A0         = 0x7D;
    found                = -1;
    func_0209bb68(data_020f7b24, self->view);
    header     = func_020559f8(self->archive->file);
    groupCount = header->groupCount;
    group      = (Node *) ((u8 *) header + header->groups);
    for (i = 0; i < groupCount; i++, group++) {
        func_0209bb68(data_020f7b44, group->id);
        row      = (Node *) ((u8 *) header + (header->rows + group->offset));
        rowCount = group->count;
        for (j = 0; j < rowCount; j++, row++) {
            rowId = row->id;
            func_0209bb68(data_020f7b54, rowId);
            cellCount = row->count;
            cell      = (Cell *) ((u8 *) header + (header->cells + row->offset));
            for (k = 0; k < cellCount; k++, cell++) {
                if (self->view == cell->view) {
                    found = cell->id;
                    func_0209bb68(data_020f7b60, found);
                    break;
                }
            }
            if (found >= 0) {
                break;
            }
        }
        if (found >= 0) {
            break;
        }
    }
    func_02028ce0(self->archive, (u16) rowId, (u16) found, (u16) self->view, 0);
    scene = self->scene = NewScene();
    func_0209d694(scene->unk_1B8, self->room, -1);
    func_0209d8a0(scene->unk_1B8);
    func_0209d8a8(scene->unk_1B8);
    func_0209d8b8(scene->unk_1B8);
    func_020301a8(self->scene, 0x1E, 0x20, 0x20);
    file = self->scene->unk_214;
    name = func_0209dbe0(self->room);
    func_020d066c(path2, data_020f7b6c, name, name);
    func_020d066c(path, data_020f7b80, name, name);
    func_01ff9880(file, path2, path);
    func_020a0234(&task, scene->unk_1B8);
    func_020a0248(&task, self->room, 0, 0, file);
    func_020a023c(&task);
    func_0204d614(&data_020ffcc0, self->scene);
    return 1;
}
