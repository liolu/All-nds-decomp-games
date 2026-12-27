#include "m2c.h"

typedef struct {
    s8 name[0x40];
    s16 value;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
} Entry;
typedef struct {
    Entry entries[16];
    s16 count;
} Table;

s32 func_0204b9ec();
s32 func_020d056c();
void func_020cde70();
s32 func_020d0424();

void func_0204b728(Table *self, s8 *name, s16 a, s16 b, s16 c, s16 d) {
    int i;

    if (func_0204b9ec(self) >= 16) {
        return;
    }
    for (i = 0; i < 16; i++) {
        if (func_020d056c(name, self->entries[i].name) == 0) {
            return;
        }
    }
    if (self->count <= 0) {
        func_020cde70(self->entries[self->count].name, 0x40, 0);
        func_020d0424(self->entries[self->count].name, name);
        self->entries[self->count].value = 1;
        self->entries[self->count].a     = a;
        self->entries[self->count].b     = b;
        self->entries[self->count].c     = c;
        self->entries[self->count].d     = d;
    } else if (self->count > 0) {
        s16 index = self->count;

        func_020cde70(self->entries[index].name, 0x40, 0);
        func_020d0424(self->entries[index].name, name);
        self->entries[index].value = 1;
        self->entries[index].a     = a;
        self->entries[index].b     = b;
        self->entries[index].c     = c;
        self->entries[index].d     = d;
    }
    self->count++;
}
