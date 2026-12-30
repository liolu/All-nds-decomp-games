#include "m2c.h"

typedef struct {
    u8 unk_000[0x50E];
    s16 scroll;
    s16 unk_510;
    s16 items[11];
    u8 unk_528[2];
    s16 count;
    u8 unk_52C[0xC];
    s16 color;
} Obj;

void func_0208af98();
extern s32 data_02101f88[];

void func_02058000(Obj *self) {
    s32 first = self->scroll / 18;
    s32 last  = (self->scroll + 0x79) / 18 - 1;
    s32 max   = self->count - 1;
    s32 count;
    int i;

    if (first < 0) {
        first = 0;
    }
    if (first > max) {
        first = max;
    }
    if (last < 0) {
        last = 0;
    }
    if (last > max) {
        last = max;
    }
    count = last - first + 1;
    for (i = 0; i < count; i++) {
        func_0208af98(data_02101f88, 0, (u16) self->items[i], self->color, (s16) ((first + i) * 18 + 0x38 - self->scroll));
    }
}
