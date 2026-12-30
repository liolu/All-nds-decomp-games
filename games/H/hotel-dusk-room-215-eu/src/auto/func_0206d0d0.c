#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    s16 count;
    s16 pageCount;
    s16 page;
    s16 row;
    s16 index;
    u8 dirty;
} Obj;

void func_0208b83c();
void func_0208bbfc();
s32 func_020b6de4();
void func_0208b57c();
s32 func_020095e8();
s32 func_02009600();
extern s32 data_02105024;
extern s32 data_020e4220[];
extern char data_020fa534[];
extern s32 data_02103e78;
extern char data_020fa53c[];
extern s32 data_02100d20;

s32 func_0206d0d0(Obj *self) {
    s32 ret = 0;
    s32 changed;

    if (self->dirty != 0) {
        s32 first;
        s32 i;

        self->dirty = 0;
        func_0208b83c(&data_02105024, 0);
        first = self->page * 4;
        for (i = first; i < first + 4 && i < self->count; i++) {
            s32 row = i - first;
            if (row == self->row) {
                func_0208bbfc(&data_02105024, 0, 1);
                if (self->index >= self->count || data_020e4220[self->index] <= 0 || data_020e4220[self->index] >= 0x93) {
                    func_0208bbfc(&data_02105024, 0, 3);
                }
            }
            func_0208b57c(&data_02105024, 0, 8, (s16) (row * 0x18 + 0x40), data_020fa534, i, func_020b6de4(&data_02103e78, i));
            func_0208bbfc(&data_02105024, 0, 0);
        }
        func_0208b57c(&data_02105024, 0, 0x90, 0xF2, data_020fa53c, self->page + 1, self->pageCount);
    }
    changed = 0;
    if (func_020095e8(&data_02100d20, 0) != 0 || func_02009600(&data_02100d20, 0) != 0) {
        self->page--;
        self->page += self->pageCount;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_020095e8(&data_02100d20, 1) != 0 || func_02009600(&data_02100d20, 1) != 0) {
        self->page++;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_020095e8(&data_02100d20, 2) != 0 || func_02009600(&data_02100d20, 2) != 0) {
        self->row++;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_020095e8(&data_02100d20, 3) != 0 || func_02009600(&data_02100d20, 3) != 0) {
        self->row--;
        self->row += 4;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_020095e8(&data_02100d20, 5) != 0) {
        func_0208b83c(&data_02105024, 0);
        ret = 2;
    } else if (func_020095e8(&data_02100d20, 4) != 0 || func_020095e8(&data_02100d20, 9) != 0) {
        self->index = self->page * 4;
        self->index += self->row;
        if (self->index < self->count && data_020e4220[self->index] > 0 && data_020e4220[self->index] < 0x93) {
            ret = 1;
        }
    }
    if (changed != 0) {
        self->index = self->page * 4;
        self->index += self->row;
    }
    return ret;
}
