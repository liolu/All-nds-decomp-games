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
    u8 unk_184;
} Title;

void func_0200e528();
void func_02085000();
void func_020c31b4();
void func_02085a74();
s32 func_02098c64();
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];

void func_0200e20c(Title *self) {
    if (self->unk_184 != 0) {
        func_020c31b4();
    }
    func_02085000(data_020fe9bc, 1, 0, 0x119A, 0x1F, 7, 0x7FFF, 0);
    if (func_02098c64(data_02104afc) != 0) {
        func_02085a74(data_020fe9bc, 1, 0, self->scroll + 0x180, 0, 0xC0, 0x100, 0, 0, 0x20, 0x20, 0xF33, 0x1F, 0, 0x7FFF, 0,
                      -1);
        func_02085a74(data_020fe9bc, 7, 0, self->scroll, 0, 0x240, 0x100, 0, 0, 0x240, 0x100, 0x1000, 0x1F, 0, 0x7FFF, 0, -1);
    } else {
        func_02085a74(data_020fe9bc, 7, 0, self->scroll, 0, 0x180, 0x100, 0, 0, 0x180, 0x100, 0x1000, 0x1F, 0, 0x7FFF, 0, -1);
    }
    if (func_02098c64(data_02104afc) != 0 && self->unk_170 == 0 && self->unk_174 > 0) {
        func_02085000(data_020fe9bc, 6, 8, 0xE66, 0x1F, 8, 0x7FFF, 0);
    }
    if (func_02098c64(data_02104afc) == 0) {
        func_0200e528(self);
    } else if (self->unk_174 > 0) {
        func_02085a74(data_020fe9bc, 7, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0xE66, self->unk_174, 0, 0x7FFF, 0, -1);
    }
    if (self->fade > 0) {
        func_02085000(data_020fe9bc, 1, 0, 0x99A, self->fade, 7, 0x7FFF, 0);
    }
    if (self->fade < 0) {
        func_02085000(data_020fe9bc, 1, 1, 0x99A, (s16) -self->fade, 7, 0x7FFF, 0);
    }
}
