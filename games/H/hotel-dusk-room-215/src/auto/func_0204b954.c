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
extern u8 data_020f3cec[];
s32 func_020d056c();

void func_0204b954(Table *self, s16 index, s32 value) {
    if (func_020d056c(self->entries[index].name, data_020f3cec) != 0) {
        self->entries[index].value = value;
    }
}
