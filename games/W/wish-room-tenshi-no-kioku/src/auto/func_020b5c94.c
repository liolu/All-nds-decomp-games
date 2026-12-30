#include "m2c.h"

typedef struct {
    s32 id;
    s32 kind;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Entry;

typedef struct {
    s16 count;
    Entry *entries;
} Table;

typedef struct {
    char name[8];
    char from[8];
    char to[8];
} Record;

typedef struct {
    s32 count;
    Record records[1];
} RecordFile;

RecordFile *func_02008524();
Entry *func_02004ed8();
s32 func_020d0858();
s32 func_020d096c();
void func_0200ae34();
void func_0200adb0();
s32 func_020d06f4();
void func_02004f48();
extern char data_020fd1c8[];
extern char data_020fd1e8[];
extern char data_020fd1f0[];
extern M2C_UNK data_020fdd2c;

void func_020b5c94(Table *table) {
    RecordFile *file = func_02008524(&data_020fdd2c, data_020fd1c8, 0, 1);
    Record *record;
    s16 id;
    int i;

    table->count   = file->count;
    record         = file->records;
    table->entries = func_02004ed8(table->count * 0x18, 0x18);
    id             = 1;
    for (i = 0; i < table->count; i++, id++, record++) {
        table->entries[i].id = id;
        if (func_020d0858(record->name, data_020fd1e8) == 0) {
            table->entries[i].kind = -1;
        } else if (func_020d096c(record->name, data_020fd1f0, 4) == 0) {
            func_0200ae34(record->name, &table->entries[i].kind);
        } else {
            table->entries[i].kind = -2;
        }
        func_0200adb0(record->from, &table->entries[i].y, &table->entries[i].x);
        if (func_020d06f4(record->to) == 6) {
            func_0200adb0(record->to, &table->entries[i].w, &table->entries[i].z);
        } else {
            table->entries[i].w = -1;
            table->entries[i].z = -1;
        }
    }
    func_02004f48(file);
}
