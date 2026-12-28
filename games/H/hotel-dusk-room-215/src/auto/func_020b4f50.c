#include "m2c.h"

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    u8 pad_00[0x18];
    s32 offset;
} Header;

typedef struct {
    u8 pad_000[0x14C];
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
    u8 pad_5AC[0xBFE];
    u8 loaded;
} Stage;

void *__memcpy(void *, const void *, u32);
void func_01ff9880(Archive *, char *, char *);
void func_01ff98f8(Archive *);
s32 func_01ff9930(Archive *, char *);
s32 func_01ff99ac(Archive *, s32);
s32 func_01ff99f0(Archive *, s32);
void func_02004f60(void *);
void *func_02008884(void *, char *, s32, s32, s32);
char *func_020b4f18(Stage *);
char *func_020b4f34(Stage *);
extern char data_020fcb30[];
extern char data_020fcb3c[];
extern char data_020fcb48[];
extern char data_020fcb54[];
extern char data_020fcb64[];
extern u8 data_020fd818[];

void func_020b4f50(Stage *self) {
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
        func_02004f60(self->models);
        self->models    = 0;
        self->modelData = 0;
        func_02004f60(self->table);
        self->table   = 0;
        self->entries = 0;
        func_02004f60(self->unk_5A0);
        self->unk_5A0 = 0;
        func_02004f60(self->unk_5A8);
        self->unk_5A8 = 0;
        func_02004f60(self->unk_5A4);
        self->unk_5A4 = 0;
    }
    func_01ff9880(&self->archive, func_020b4f18(self), func_020b4f34(self));
    __memcpy(name, data_020fcb30, 12);
    index           = func_01ff9930(&self->archive, name);
    offset          = func_01ff99ac(&self->archive, index);
    size            = func_01ff99f0(&self->archive, index);
    self->models    = func_02008884(data_020fd818, func_020b4f34(self), 1, offset, size);
    self->modelData = (u8 *) self->models + self->models->offset;
    __memcpy(name2, data_020fcb3c, 12);
    index         = func_01ff9930(&self->archive, name2);
    offset        = func_01ff99ac(&self->archive, index);
    size          = func_01ff99f0(&self->archive, index);
    self->table   = func_02008884(data_020fd818, func_020b4f34(self), 1, offset, size);
    table         = self->table;
    count         = *table++;
    self->entries = table;
    base          = (s32) (table + count);
    for (i = 0; i < count; i++) {
        self->entries[i] += base;
    }
    __memcpy(name3, data_020fcb48, 12);
    index  = func_01ff9930(&self->archive, name3);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A0 = func_02008884(data_020fd818, func_020b4f34(self), 1, offset, size);
    } else {
        self->unk_5A0 = 0;
    }
    __memcpy(name4, data_020fcb54, 13);
    index  = func_01ff9930(&self->archive, name4);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A8 = func_02008884(data_020fd818, func_020b4f34(self), 1, offset, size);
    } else {
        self->unk_5A8 = 0;
    }
    __memcpy(name5, data_020fcb64, 13);
    index  = func_01ff9930(&self->archive, name5);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A4 = func_02008884(data_020fd818, func_020b4f34(self), 1, offset, size);
    } else {
        self->unk_5A4 = 0;
    }
}
