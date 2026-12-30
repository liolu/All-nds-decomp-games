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

void func_0208ad44();
void func_0208b3d4();
s32 func_020b6594();
void func_0208aa88();
s32 func_0200952c();
s32 func_02009544();
extern s32 data_02101f88;
extern s32 data_020e2444[];
extern char data_020f7c78[];
extern s32 data_02100ddc;
extern char data_020f7c80[];
extern s32 data_020fdc80;

s32 func_0206cd50(Obj *self) {
    s32 ret = 0;
    s32 changed;

    if (self->dirty != 0) {
        s32 first;
        s32 i;

        self->dirty = 0;
        func_0208ad44(&data_02101f88, 0);
        first = self->page * 4;
        for (i = first; i < first + 4 && i < self->count; i++) {
            s32 row = i - first;
            if (row == self->row) {
                func_0208b3d4(&data_02101f88, 0, 1);
                if (self->index >= self->count || data_020e2444[self->index] <= 0 || data_020e2444[self->index] >= 0x93) {
                    func_0208b3d4(&data_02101f88, 0, 3);
                }
            }
            func_0208aa88(&data_02101f88, 0, 8, (s16) (row * 0x18 + 0x40), data_020f7c78, i, func_020b6594(&data_02100ddc, i));
            func_0208b3d4(&data_02101f88, 0, 0);
        }
        func_0208aa88(&data_02101f88, 0, 0x90, 0xF2, data_020f7c80, self->page + 1, self->pageCount);
    }
    changed = 0;
    if (func_0200952c(&data_020fdc80, 0) != 0 || func_02009544(&data_020fdc80, 0) != 0) {
        self->page--;
        self->page += self->pageCount;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200952c(&data_020fdc80, 1) != 0 || func_02009544(&data_020fdc80, 1) != 0) {
        self->page++;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200952c(&data_020fdc80, 2) != 0 || func_02009544(&data_020fdc80, 2) != 0) {
        self->row++;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200952c(&data_020fdc80, 3) != 0 || func_02009544(&data_020fdc80, 3) != 0) {
        self->row--;
        self->row += 4;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_0200952c(&data_020fdc80, 5) != 0) {
        func_0208ad44(&data_02101f88, 0);
        ret = 2;
    } else if (func_0200952c(&data_020fdc80, 4) != 0 || func_0200952c(&data_020fdc80, 9) != 0) {
        self->index = self->page * 4;
        self->index += self->row;
        if (self->index < self->count && data_020e2444[self->index] > 0 && data_020e2444[self->index] < 0x93) {
            ret = 1;
        }
    }
    if (changed != 0) {
        self->index = self->page * 4;
        self->index += self->row;
    }
    return ret;
}
