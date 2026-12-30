#include "m2c.h"

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    u8 pad_00[0x18];
    s32 offset;
} Header;

typedef struct {
    u8 pad_000[0x1C];
    u8 unk_01C[0x10];
    u8 unk_02C[0x120];
    Archive archive;
    u8 pad_25C[0x330];
    Header *models;
    u8 *modelData;
    s32 *table;
    s32 *entries;
    s32 unk_59C;
    void *unk_5A0;
    void *unk_5A4;
    void *unk_5A8;
    u8 pad_5AC[0xBF4];
    void *text;
    s32 textSize;
    u8 pad_11A8[2];
    u8 loaded;
} Stage;

void *__memcpy(void *, const void *, u32);
void func_01ff9880(Archive *, char *, char *);
void func_01ff98f8(Archive *);
s32 func_01ff9930(Archive *, char *);
s32 func_01ff99ac(Archive *, s32);
s32 func_01ff99f0(Archive *, s32);
void func_02004f38(void *);
void *func_0200885c(void *, char *, s32, s32, s32);
void *func_02008514(void *, char *, s32 *, s32);
void func_0208f260(void *);
void func_0208f324(void *);
void func_020b6f80(void *, char *);
void func_020b6fb4(void *);
void func_020b70f4(void *, char *);
void func_020b7128(void *);
char *func_020b66bc(Stage *);
char *func_020b66d8(Stage *);
extern char data_020fcf78[];
extern char data_020fcf84[];
extern char data_020fcf90[];
extern char data_020fcf9c[];
extern char data_020fcfac[];
extern u8 data_020fdc58[];
extern char *data_020fcabc[];
extern char *data_020fca84[];
extern char *data_020fcaa0[];
extern s32 data_020fdb1c;
extern u8 data_02107bac;

void func_020b66f4(Stage *self) {
    char name[0x100];
    char name2[0x100];
    char name3[0x100];
    char name4[0x100];
    char name5[0x100];
    s32 index;
    s32 offset;
    s32 size;
    s32 *table;
    s32 count;
    s32 base;
    s32 i;

    if (self->loaded != 0) {
        func_01ff98f8(&self->archive);
        func_02004f38(self->models);
        self->models    = 0;
        self->modelData = 0;
        func_02004f38(self->table);
        self->table   = 0;
        self->entries = 0;
        func_02004f38(self->unk_5A0);
        self->unk_5A0 = 0;
        func_02004f38(self->unk_5A8);
        self->unk_5A8 = 0;
        func_02004f38(self->unk_5A4);
        self->unk_5A4 = 0;
        func_020b6fb4(self->unk_01C);
        func_020b7128(self->unk_02C);
        func_02004f38(self->text);
        self->text = 0;
    }
    func_01ff9880(&self->archive, func_020b66bc(self), func_020b66d8(self));
    __memcpy(name, data_020fcf78, 12);
    index           = func_01ff9930(&self->archive, name);
    offset          = func_01ff99ac(&self->archive, index);
    size            = func_01ff99f0(&self->archive, index);
    self->models    = func_0200885c(data_020fdc58, func_020b66d8(self), 1, offset, size);
    self->modelData = (u8 *) self->models + self->models->offset;
    __memcpy(name2, data_020fcf84, 12);
    index         = func_01ff9930(&self->archive, name2);
    offset        = func_01ff99ac(&self->archive, index);
    size          = func_01ff99f0(&self->archive, index);
    self->table   = func_0200885c(data_020fdc58, func_020b66d8(self), 1, offset, size);
    table         = self->table;
    count         = *table++;
    self->entries = table;
    base          = (s32) (table + count);
    for (i = 0; i < count; i++) {
        self->entries[i] += base;
    }
    __memcpy(name3, data_020fcf90, 12);
    index  = func_01ff9930(&self->archive, name3);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A0 = func_0200885c(data_020fdc58, func_020b66d8(self), 1, offset, size);
    } else {
        self->unk_5A0 = 0;
    }
    __memcpy(name4, data_020fcf9c, 13);
    index  = func_01ff9930(&self->archive, name4);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A8 = func_0200885c(data_020fdc58, func_020b66d8(self), 1, offset, size);
    } else {
        self->unk_5A8 = 0;
    }
    __memcpy(name5, data_020fcfac, 13);
    index  = func_01ff9930(&self->archive, name5);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A4 = func_0200885c(data_020fdc58, func_020b66d8(self), 1, offset, size);
    } else {
        self->unk_5A4 = 0;
    }
    func_020b6f80(self->unk_01C, data_020fcabc[data_020fdb1c]);
    func_020b70f4(self->unk_02C, data_020fca84[data_020fdb1c]);
    self->text = func_02008514(data_020fdc58, data_020fcaa0[data_020fdb1c], &self->textSize, 1);
    func_0208f324(&data_02107bac);
    func_0208f260(&data_02107bac);
}
