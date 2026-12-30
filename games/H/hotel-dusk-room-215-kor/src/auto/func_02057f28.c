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

s32 func_02099360();
s32 func_020585e0();
s32 func_0208b3d4();
s32 func_0208aa88(void *, s32, s16, s16, s32);
extern s32 data_02101f88[];
extern s32 data_021105f8[];

void func_02057f28(Obj *self, s32 index, s32 slot) {
    s32 x;
    s32 y;
    s32 text;

    y = index * 18 + 0x38 - self->scroll;
    x = self->color;
    func_02099360(data_021105f8, index);
    text = func_020585e0(index);
    if (index == self->cursor) {
        func_0208b3d4(data_02101f88, 0, 1);
        self->items[slot] = func_0208aa88(data_02101f88, 0, x, y, text);
        func_0208b3d4(data_02101f88, 0, 0);
    } else {
        self->items[slot] = func_0208aa88(data_02101f88, 0, x, y, text);
    }
}
