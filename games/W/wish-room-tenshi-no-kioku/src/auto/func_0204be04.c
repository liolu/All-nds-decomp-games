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
extern u8 data_020f3a20[];
s32 func_020d0858();

void func_0204be04(Table *self, s16 index, s32 value) {
    if (func_020d0858(self->entries[index].name, data_020f3a20) != 0) {
        self->entries[index].value = value;
    }
}
