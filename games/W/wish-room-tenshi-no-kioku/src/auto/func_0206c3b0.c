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

void func_0208a3ac();
void func_0208aaf0();
s32 func_020b5110();
void func_0208a12c();
s32 func_0200953c();
s32 func_02009554();
extern s32 data_02102044;
extern s32 data_020e1a6c[];
extern char data_020f84ec[];
extern s32 data_02100e98;
extern char data_020f84f4[];
extern s32 data_020fdd40;

s32 func_0206c3b0(Obj *self) {
    s32 ret = 0;
    s32 changed;

    if (self->dirty != 0) {
        s32 first;
        s32 i;

        self->dirty = 0;
        func_0208a3ac(&data_02102044, 0);
        first = self->page * 4;
        for (i = first; i < first + 4 && i < self->count; i++) {
            s32 row = i - first;
            if (row == self->row) {
                func_0208aaf0(&data_02102044, 0, 1);
                if (self->index >= self->count || data_020e1a6c[self->index] <= 0 || data_020e1a6c[self->index] >= 0x92) {
                    func_0208aaf0(&data_02102044, 0, 3);
                }
            }
            func_0208a12c(&data_02102044, 0, 8, (s16) (row * 0x18 + 0x40), data_020f84ec, i, func_020b5110(&data_02100e98, i));
            func_0208aaf0(&data_02102044, 0, 0);
        }
        func_0208a12c(&data_02102044, 0, 0x90, 0xF2, data_020f84f4, self->page + 1, self->pageCount);
    }
    changed = 0;
    if (func_0200953c(&data_020fdd40, 0) != 0 || func_02009554(&data_020fdd40, 0) != 0) {
        self->page--;
        self->page += self->pageCount;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200953c(&data_020fdd40, 1) != 0 || func_02009554(&data_020fdd40, 1) != 0) {
        self->page++;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200953c(&data_020fdd40, 2) != 0 || func_02009554(&data_020fdd40, 2) != 0) {
        self->row++;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200953c(&data_020fdd40, 3) != 0 || func_02009554(&data_020fdd40, 3) != 0) {
        self->row--;
        self->row += 4;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200953c(&data_020fdd40, 5) != 0) {
        func_0208a3ac(&data_02102044, 0);
        ret = 2;
    } else if (func_0200953c(&data_020fdd40, 4) != 0 || func_0200953c(&data_020fdd40, 9) != 0) {
        self->index = self->page * 4;
        self->index += self->row;
        if (self->index < self->count && data_020e1a6c[self->index] > 0 && data_020e1a6c[self->index] < 0x92) {
            ret = 1;
        }
    }
    if (changed != 0) {
        self->index = self->page * 4;
        self->index += self->row;
    }
    return ret;
}
