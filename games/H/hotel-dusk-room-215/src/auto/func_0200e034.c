#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u16 sound;
    s16 unk_08;
    s16 done;
    s16 state;
    s16 unk_0E;
    u8 unk_10;
    u8 unk_11;
    s16 unk_12;
    u8 unk_14[0x15C];
    s16 unk_170;
    s16 scroll;
    s16 unk_174;
    s16 fade;
    s16 first[2];
    s16 second[2];
    s16 unk_180;
    u8 loaded;
    u8 hasSecond;
} Title;

void func_0200e340();
void func_020842e0();
void func_02084d54();
s32 func_02097350();
extern u8 data_020fe578[];
extern u8 data_021046b8[];

void func_0200e034(Title *self) {
    func_020842e0(data_020fe578, 1, 0, 0x119A, 0x1F, 7, 0x7FFF, 0);
    if (func_02097350(data_021046b8) != 0) {
        func_02084d54(data_020fe578, 1, 0, self->scroll + 0x180, 0, 0xC0, 0x100, 0, 0, 0x20, 0x20, 0xF33, 0x1F, 0, 0x7FFF, 0,
                      -1);
        func_02084d54(data_020fe578, 7, 0, self->scroll, 0, 0x240, 0x100, 0, 0, 0x240, 0x100, 0x1000, 0x1F, 0, 0x7FFF, 0, -1);
    } else {
        func_02084d54(data_020fe578, 7, 0, self->scroll, 0, 0x180, 0x100, 0, 0, 0x180, 0x100, 0x1000, 0x1F, 0, 0x7FFF, 0, -1);
    }
    if (func_02097350(data_021046b8) != 0 && self->unk_170 == 0 && self->unk_174 > 0) {
        func_020842e0(data_020fe578, 6, 8, 0xE66, 0x1F, 8, 0x7FFF, 0);
    }
    if (func_02097350(data_021046b8) == 0) {
        func_0200e340(self);
    } else if (self->unk_174 > 0) {
        func_02084d54(data_020fe578, 7, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xE66, self->unk_174, 0, 0x7FFF, 0, -1);
    }
    if (self->fade > 0) {
        func_020842e0(data_020fe578, 1, 0, 0x99A, self->fade, 7, 0x7FFF, 0);
    }
    if (self->fade < 0) {
        func_020842e0(data_020fe578, 1, 1, 0x99A, (s16) -self->fade, 7, 0x7FFF, 0);
    }
}
