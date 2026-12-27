#include "m2c.h"

typedef struct {
    u8 unk_000[0x50E];
    s16 scroll;
    s16 unk_510;
    s16 items[11];
    u8 unk_528[6];
    s16 cursor;
    u8 unk_530[8];
    s16 color;
} Obj;

s32 func_020978fc();
s32 func_02057c88();
s32 func_0208a3e8();
s32 func_02089d68(void *, s32, s16, s16, s32);
extern s32 data_02101b44[];
extern s32 data_0211018c[];

void func_020575d0(Obj *self, s32 index, s32 slot) {
    s32 x;
    s32 y;
    s32 text;

    y = index * 18 + 0x38 - self->scroll;
    x = self->color;
    func_020978fc(data_0211018c, index);
    text = func_02057c88(index);
    if (index == self->cursor) {
        func_0208a3e8(data_02101b44, 0, 1);
        self->items[slot] = func_02089d68(data_02101b44, 0, x, y, text);
        func_0208a3e8(data_02101b44, 0, 0);
    } else {
        self->items[slot] = func_02089d68(data_02101b44, 0, x, y, text);
    }
}
