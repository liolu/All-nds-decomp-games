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

RecordFile *func_0200853c();
Entry *func_02004ef0();
s32 func_020d056c();
s32 func_020d0680();
void func_0200ae18();
void func_0200ad94();
s32 func_020d0408();
void func_02004f60();
extern char data_020fcc1c[];
extern char data_020fcc3c[];
extern char data_020fcc44[];
extern M2C_UNK data_020fd818;

void func_020b5940(Table *table) {
    RecordFile *file = func_0200853c(&data_020fd818, data_020fcc1c, 0, 1);
    Record *record;
    s16 id;
    int i;

    table->count   = file->count;
    record         = file->records;
    table->entries = func_02004ef0(table->count * 0x18, 0x18);
    id             = 1;
    for (i = 0; i < table->count; i++, id++, record++) {
        table->entries[i].id = id;
        if (func_020d056c(record->name, data_020fcc3c) == 0) {
            table->entries[i].kind = -1;
        } else if (func_020d0680(record->name, data_020fcc44, 4) == 0) {
            func_0200ae18(record->name, &table->entries[i].kind);
        } else {
            table->entries[i].kind = -2;
        }
        func_0200ad94(record->from, &table->entries[i].y, &table->entries[i].x);
        if (func_020d0408(record->to) == 6) {
            func_0200ad94(record->to, &table->entries[i].w, &table->entries[i].z);
        } else {
            table->entries[i].w = -1;
            table->entries[i].z = -1;
        }
    }
    func_02004f60(file);
}
