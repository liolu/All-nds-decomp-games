#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
} Rect;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 cursor;
    s16 state;
} Obj;

s32 func_020095e8();
s32 func_020098f0();
void func_0201abc8();
extern u8 data_02100d20[];
extern u8 data_02100d3a[];

s32 func_0201a6e8(Obj *self) {
    s16 old = self->cursor;

    if (func_020095e8(data_02100d20, 3) != 0) {
        self->cursor--;
    } else if (func_020095e8(data_02100d20, 2) != 0) {
        self->cursor++;
    } else if (func_020095e8(data_02100d20, 4) != 0) {
        switch (self->cursor) {
            case 0:
                self->state  = 2;
                self->unk_04 = 1;
                break;
            case 1:
                self->state  = 2;
                self->unk_04 = 2;
                break;
        }
    } else {
        Rect a;
        Rect b;

        a.x = 0x10;
        a.y = 0x20;
        a.w = 0x20;
        a.h = 0x60;
        b.x = 0x20;
        b.y = 0x20;
        b.w = 0x30;
        b.h = 0x60;
        if (func_020098f0(data_02100d3a, &a) != 0) {
            if (self->cursor == 0) {
                self->state  = 2;
                self->unk_04 = 1;
            } else {
                self->cursor = 0;
            }
        } else if (func_020098f0(data_02100d3a, &b) != 0) {
            if (self->cursor == 1) {
                self->state  = 2;
                self->unk_04 = 2;
            } else {
                self->cursor = 1;
            }
        }
    }
    if (self->cursor != old) {
        self->cursor += 2;
        self->cursor %= 2;
        func_0201abc8(self);
    }
    return 0;
}
