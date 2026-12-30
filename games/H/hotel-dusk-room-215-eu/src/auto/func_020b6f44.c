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
void func_02004ff4(void *);
void *func_02008918(void *, char *, s32, s32, s32);
void *func_020085d0(void *, char *, s32 *, s32);
void func_0208f20c(void *);
void func_0208f2d0(void *);
void func_020b77d0(void *, char *);
void func_020b7804(void *);
void func_020b7944(void *, char *);
void func_020b7978(void *);
char *func_020b6f0c(Stage *);
char *func_020b6f28(Stage *);
extern char data_021000c4[];
extern char data_021000d0[];
extern char data_021000dc[];
extern char data_021000e8[];
extern char data_021000f8[];
extern u8 data_02100cf8[];
extern char *data_020ffc08[];
extern char *data_020ffbd0[];
extern char *data_020ffbec[];
extern s32 data_02100bbc;
extern u8 data_0210ac48;

void func_020b6f44(Stage *self) {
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
        func_02004ff4(self->models);
        self->models    = 0;
        self->modelData = 0;
        func_02004ff4(self->table);
        self->table   = 0;
        self->entries = 0;
        func_02004ff4(self->unk_5A0);
        self->unk_5A0 = 0;
        func_02004ff4(self->unk_5A8);
        self->unk_5A8 = 0;
        func_02004ff4(self->unk_5A4);
        self->unk_5A4 = 0;
        func_020b7804(self->unk_01C);
        func_020b7978(self->unk_02C);
        func_02004ff4(self->text);
        self->text = 0;
    }
    func_01ff9880(&self->archive, func_020b6f0c(self), func_020b6f28(self));
    __memcpy(name, data_021000c4, 12);
    index           = func_01ff9930(&self->archive, name);
    offset          = func_01ff99ac(&self->archive, index);
    size            = func_01ff99f0(&self->archive, index);
    self->models    = func_02008918(data_02100cf8, func_020b6f28(self), 1, offset, size);
    self->modelData = (u8 *) self->models + self->models->offset;
    __memcpy(name2, data_021000d0, 12);
    index         = func_01ff9930(&self->archive, name2);
    offset        = func_01ff99ac(&self->archive, index);
    size          = func_01ff99f0(&self->archive, index);
    self->table   = func_02008918(data_02100cf8, func_020b6f28(self), 1, offset, size);
    table         = self->table;
    count         = *table++;
    self->entries = table;
    base          = (s32) (table + count);
    for (i = 0; i < count; i++) {
        self->entries[i] += base;
    }
    __memcpy(name3, data_021000dc, 12);
    index  = func_01ff9930(&self->archive, name3);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A0 = func_02008918(data_02100cf8, func_020b6f28(self), 1, offset, size);
    } else {
        self->unk_5A0 = 0;
    }
    __memcpy(name4, data_021000e8, 13);
    index  = func_01ff9930(&self->archive, name4);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A8 = func_02008918(data_02100cf8, func_020b6f28(self), 1, offset, size);
    } else {
        self->unk_5A8 = 0;
    }
    __memcpy(name5, data_021000f8, 13);
    index  = func_01ff9930(&self->archive, name5);
    offset = func_01ff99ac(&self->archive, index);
    size   = func_01ff99f0(&self->archive, index);
    if (size != 0 && index >= 0) {
        self->unk_5A4 = func_02008918(data_02100cf8, func_020b6f28(self), 1, offset, size);
    } else {
        self->unk_5A4 = 0;
    }
    func_020b77d0(self->unk_01C, data_020ffc08[data_02100bbc]);
    func_020b7944(self->unk_02C, data_020ffbd0[data_02100bbc]);
    self->text = func_020085d0(data_02100cf8, data_020ffbec[data_02100bbc], &self->textSize, 1);
    func_0208f2d0(&data_0210ac48);
    func_0208f20c(&data_0210ac48);
}
