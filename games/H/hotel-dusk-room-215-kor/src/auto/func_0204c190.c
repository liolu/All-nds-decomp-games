#include "m2c.h"

typedef struct {
    u8 name[0x40];
    s16 value;
    s16 index;
    u8 pad[6];
} Entry;
typedef struct {
    Entry entries[16];
    s16 count;
} Table;
extern u8 data_020f4174[];
s32 func_020d09c0();

void func_0204c190(Table *self, s16 index, s32 value) {
    if (func_020d09c0(self->entries[index].name, data_020f4174) != 0) {
        self->entries[index].value = value;
    }
}
