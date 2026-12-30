#include "m2c.h"

typedef struct {
    s32 unk_00[6];
    s32 offset;
} Header;
typedef struct {
    s32 count;
    s32 offsets[1];
} Table;
typedef struct {
    u8 unk_000[0x114];
    s16 unk_114;
    u8 unk_116[2];
    s8 name[0x30];
    Header *header;
    s32 body;
    Table *table;
    s32 *entries;
    void *unk_158;
    void *unk_15C;
} Obj;

void func_020d23c0();
s32 func_01ff9930(u8 *, s8 *);
s32 func_01ff99ac(s32, s32);
s32 func_01ff99f0(s32, s32);
void func_0209bc04();
s32 func_020b6f28();
void *func_02008918();
extern s8 data_020f6770[];
extern s8 data_020f6778[];
extern s8 data_020f6780[];
extern s8 data_020f6788[];
extern s8 data_020f6790[];
extern s8 data_020f67c8[];
extern s32 data_02103fc4[];
extern s32 data_02103e78[];
extern s32 data_02100cf8[];

void func_02055960(Obj *self) {
    u8 *archive;
    s32 offset;
    s32 index;
    s32 size;
    {
        s8 path[0x100];

        func_020d23c0(path, data_020f6770, self->name);
        archive = (u8 *) data_02103fc4;
        index   = func_01ff9930(archive, path);
        offset  = func_01ff99ac(archive, index);
        size    = func_01ff99f0(archive, index);
        func_0209bc04(data_020f6790, path, index, offset, size);
        if (size != 0 && index >= 0) {
            self->header = func_02008918(data_02100cf8, func_020b6f28(data_02103e78), 1, offset, size);
            self->body   = (s32) self->header + self->header->offset;
        } else {
            self->header = 0;
            self->body   = 0;
        }
    }
    {
        s8 path[0x100];

        func_020d23c0(path, data_020f6778, self->name);
        archive = (int) data_02103fc4;
        index   = func_01ff9930(archive, path);
        offset  = func_01ff99ac(archive, index);
        size    = func_01ff99f0(archive, index);
        func_0209bc04(data_020f6790, path, index, offset, size);
        if (size != 0 && index >= 0) {
            Table *table = func_02008918(data_02100cf8, func_020b6f28(data_02103e78), 1, offset, size);
            s32 count;
            s32 base;
            s32 i;

            self->table = table;
            count       = table->count;
            func_0209bc04(data_020f67c8, count);
            self->entries = table->offsets;
            base          = (s32) &self->entries[count];
            for (i = 0; i < count; i++) {
                self->entries[i] += base;
            }
        } else {
            self->table   = 0;
            self->entries = 0;
        }
    }
    {
        s8 path[0x100];

        func_020d23c0(path, data_020f6780, self->name);
        archive = (u8 *) data_02103fc4;
        index   = func_01ff9930(archive, path);
        offset  = func_01ff99ac(archive, index);
        size    = func_01ff99f0(archive, index);
        func_0209bc04(data_020f6790, path, index, offset, size);
        if (size != 0 && index >= 0) {
            self->unk_158 = func_02008918(data_02100cf8, func_020b6f28(data_02103e78), 1, offset, size);
        } else {
            self->unk_158 = 0;
        }
    }
    {
        s8 path[0x100];

        func_020d23c0(path, data_020f6788, self->name);
        archive = (u8 *) data_02103fc4;
        index   = func_01ff9930(archive, path);
        offset  = func_01ff99ac(archive, index);
        size    = func_01ff99f0(archive, index);
        func_0209bc04(data_020f6790, path, index, offset, size);
        if (size != 0 && index >= 0) {
            self->unk_15C = func_02008918(data_02100cf8, func_020b6f28(data_02103e78), 1, offset, size);
        } else {
            self->unk_15C = 0;
        }
    }
    self->unk_114 = 0;
}
