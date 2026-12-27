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

void func_0208a028();
void func_0208a3e8();
s32 func_020b4df0();
void func_02089d68();
s32 func_02009554();
s32 func_0200956c();
extern s32 data_02101b44;
extern s32 data_020e16d0[];
extern char data_020f7cf8[];
extern s32 data_02100998;
extern char data_020f7d00[];
extern s32 data_020fd840;

s32 func_0206bf34(Obj *self) {
    s32 ret = 0;
    s32 changed;

    if (self->dirty != 0) {
        s32 first;
        s32 i;

        self->dirty = 0;
        func_0208a028(&data_02101b44, 0);
        first = self->page * 4;
        for (i = first; i < first + 4 && i < self->count; i++) {
            s32 row = i - first;
            if (row == self->row) {
                func_0208a3e8(&data_02101b44, 0, 1);
                if (self->index >= self->count || data_020e16d0[self->index] <= 0 || data_020e16d0[self->index] >= 0x92) {
                    func_0208a3e8(&data_02101b44, 0, 3);
                }
            }
            func_02089d68(&data_02101b44, 0, 8, (s16) (row * 0x18 + 0x40), data_020f7cf8, i, func_020b4df0(&data_02100998, i));
            func_0208a3e8(&data_02101b44, 0, 0);
        }
        func_02089d68(&data_02101b44, 0, 0x90, 0xF2, data_020f7d00, self->page + 1, self->pageCount);
    }
    changed = 0;
    if (func_02009554(&data_020fd840, 0) != 0 || func_0200956c(&data_020fd840, 0) != 0) {
        self->page--;
        self->page += self->pageCount;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_02009554(&data_020fd840, 1) != 0 || func_0200956c(&data_020fd840, 1) != 0) {
        self->page++;
        self->page %= self->pageCount;
        changed     = 1;
        self->dirty = 1;
    } else if (func_02009554(&data_020fd840, 2) != 0 || func_0200956c(&data_020fd840, 2) != 0) {
        self->row++;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_02009554(&data_020fd840, 3) != 0 || func_0200956c(&data_020fd840, 3) != 0) {
        self->row--;
        self->row += 4;
        self->row %= 4;
        changed     = 1;
        self->dirty = 1;
    } else if (func_02009554(&data_020fd840, 5) != 0) {
        func_0208a028(&data_02101b44, 0);
        ret = 2;
    } else if (func_02009554(&data_020fd840, 4) != 0 || func_02009554(&data_020fd840, 9) != 0) {
        self->index = self->page * 4;
        self->index += self->row;
        if (self->index < self->count && data_020e16d0[self->index] > 0 && data_020e16d0[self->index] < 0x92) {
            ret = 1;
        }
    }
    if (changed != 0) {
        self->index = self->page * 4;
        self->index += self->row;
    }
    return ret;
}
