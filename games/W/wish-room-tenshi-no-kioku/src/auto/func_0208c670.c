#include "m2c.h"

typedef struct {
    s8 unk_00[0x60];
} Row60;

typedef struct {
    s8 unk_00[0xC0];
    s16 flag;
    s8 unk_C2[2];
} Item;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 *count;
    s32 unk_0C;
    Row60 *rows;
    s32 unk_14;
    Item *items;
} Bag;

s32 func_020d06f4();
s32 func_020d096c();

void func_0208c670(Bag *self, char *name, s32 on) {
    s32 count = *self->count;
    s32 i     = 0;
    Row60 *row;

    if (i < count) {
        row = self->rows;
        do {
            if (func_020d096c(row, name, func_020d06f4(name)) == 0) {
                switch (on) {
                    default:
                        self->items[i].flag = 1;
                        return;
                    case 0:
                        self->items[i].flag = 0;
                        return;
                }
            }
            i++;
            row++;
        } while (i < count);
    }
}
