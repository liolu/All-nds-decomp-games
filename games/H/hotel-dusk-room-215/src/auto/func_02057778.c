#include "m2c.h"

typedef struct {
    u8 unk_000[0x50E];
    s16 scroll;
    s16 unk_510;
    s16 items[7];
    s16 first;
    s16 last;
    u8 unk_524[6];
    s16 count;
    u8 unk_52C[2];
    s16 cursor;
    s16 lastCursor;
    u8 unk_532[6];
    s16 color;
} Obj;

void func_02089ed4();
s32 func_020978fc();
s32 func_02057c88();
s32 func_02089d68(void *, s32, s16, s16, s32);
s32 func_0208a3e8();
extern s32 data_02101b44[];
extern s32 data_0211018c[];

void func_02057778(Obj *self) {
    s32 first = self->scroll / 18;
    s32 last  = (self->scroll + 0x79) / 18 - 1;
    s32 max   = self->count - 1;
    s32 count;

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
    if (self->cursor != self->lastCursor) {
        if (self->lastCursor >= 0) {
            s32 index;
            s32 x;
            s32 slot = self->lastCursor - self->first;
            s32 y;

            if (slot >= 0 && slot < count) {
                func_02089ed4(data_02101b44, (u16) self->items[slot], 0);
                index = first + slot;
                func_020978fc(data_0211018c, index);
                x                 = self->color;
                y                 = index * 18 + 0x38 - self->scroll;
                self->items[slot] = func_02089d68(data_02101b44, 0, x, y, func_02057c88(index));
            }
        }
        if (self->cursor >= 0) {
            s32 index;
            s32 x;
            s32 slot = self->cursor - self->first;
            s32 y;

            if (slot >= 0 && slot < count) {
                func_02089ed4(data_02101b44, (u16) self->items[slot], 0);
                index = first + slot;
                func_020978fc(data_0211018c, index);
                x = self->color;
                y = index * 18 + 0x38 - self->scroll;
                func_0208a3e8(data_02101b44, 0, 1);
                self->items[slot] = func_02089d68(data_02101b44, 0, x, y, func_02057c88(index));
                func_0208a3e8(data_02101b44, 0, 0);
            }
        }
    }
    self->lastCursor = self->cursor;
}
