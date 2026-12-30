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

s32 func_020993fc();
s32 func_0205893c();
s32 func_0208bbfc();
s32 func_0208b57c(void *, s32, s16, s16, s32);
extern s32 data_02105024[];
extern s32 data_02113694[];

void func_02058284(Obj *self, s32 index, s32 slot) {
    s32 x;
    s32 y;
    s32 text;

    y = index * 18 + 0x38 - self->scroll;
    x = self->color;
    func_020993fc(data_02113694, index);
    text = func_0205893c(index);
    if (index == self->cursor) {
        func_0208bbfc(data_02105024, 0, 1);
        self->items[slot] = func_0208b57c(data_02105024, 0, x, y, text);
        func_0208bbfc(data_02105024, 0, 0);
    } else {
        self->items[slot] = func_0208b57c(data_02105024, 0, x, y, text);
    }
}
