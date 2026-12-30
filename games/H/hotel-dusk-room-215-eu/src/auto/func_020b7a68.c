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

RecordFile *func_020085d0();
Entry *func_02004f84();
s32 func_020d2714();
s32 func_020d2828();
void func_0200aee0();
void func_0200ae5c();
s32 func_020d25b0();
void func_02004ff4();
extern char data_021001b0[];
extern char data_021001d0[];
extern char data_021001d8[];
extern M2C_UNK data_02100cf8;

void func_020b7a68(Table *table) {
    RecordFile *file = func_020085d0(&data_02100cf8, data_021001b0, 0, 1);
    Record *record;
    s16 id;
    int i;

    table->count   = file->count;
    record         = file->records;
    table->entries = func_02004f84(table->count * 0x18, 0x18);
    id             = 1;
    for (i = 0; i < table->count; i++, id++, record++) {
        table->entries[i].id = id;
        if (func_020d2714(record->name, data_021001d0) == 0) {
            table->entries[i].kind = -1;
        } else if (func_020d2828(record->name, data_021001d8, 4) == 0) {
            func_0200aee0(record->name, &table->entries[i].kind);
        } else {
            table->entries[i].kind = -2;
        }
        func_0200ae5c(record->from, &table->entries[i].y, &table->entries[i].x);
        if (func_020d25b0(record->to) == 6) {
            func_0200ae5c(record->to, &table->entries[i].w, &table->entries[i].z);
        } else {
            table->entries[i].w = -1;
            table->entries[i].z = -1;
        }
    }
    func_02004ff4(file);
}
