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

RecordFile *func_02008514();
Entry *func_02004ec8();
s32 func_020d09c0();
s32 func_020d0ad4();
void func_0200ad58();
void func_0200acd4();
s32 func_020d085c();
void func_02004f38();
extern char data_020fd064[];
extern char data_020fd084[];
extern char data_020fd08c[];
extern M2C_UNK data_020fdc58;

void func_020b7218(Table *table) {
    RecordFile *file = func_02008514(&data_020fdc58, data_020fd064, 0, 1);
    Record *record;
    s16 id;
    int i;

    table->count   = file->count;
    record         = file->records;
    table->entries = func_02004ec8(table->count * 0x18, 0x18);
    id             = 1;
    for (i = 0; i < table->count; i++, id++, record++) {
        table->entries[i].id = id;
        if (func_020d09c0(record->name, data_020fd084) == 0) {
            table->entries[i].kind = -1;
        } else if (func_020d0ad4(record->name, data_020fd08c, 4) == 0) {
            func_0200ad58(record->name, &table->entries[i].kind);
        } else {
            table->entries[i].kind = -2;
        }
        func_0200acd4(record->from, &table->entries[i].y, &table->entries[i].x);
        if (func_020d085c(record->to) == 6) {
            func_0200acd4(record->to, &table->entries[i].w, &table->entries[i].z);
        } else {
            table->entries[i].w = -1;
            table->entries[i].z = -1;
        }
    }
    func_02004f38(file);
}
