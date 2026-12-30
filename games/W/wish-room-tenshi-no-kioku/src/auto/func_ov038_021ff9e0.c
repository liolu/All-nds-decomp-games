#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 unk_08;
    s32 unk_0C;
} Slot;

typedef struct {
    u8 pad_000[0x540];
    s16 step;
    u8 pad_542[4];
    u16 mask;
    u8 pad_548[0x22];
    s16 fade;
    s16 y;
} Obj;

s32 func_02097358(void *);
void func_020851a4(void *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, u16, s16, s16);
void func_02084dd8(void *, s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, u16, u8);
void func_02084730(void *, s32, s32, s32, s16, s32, u16, u8);
extern u8 data_02104738[];
extern u8 data_020fea78[];
extern Slot data_ov038_02200898[];

void func_ov038_021ff9e0(Obj *self) {
    s32 blink = 0;
    s16 i;
    s16 j;

    if (func_02097358(data_02104738) != 0) {
        switch (self->step) {
            case 1:
            case 3:
                if ((self->y - 4) % 12 == 0) {
                    blink = 1;
                }
            case 0:
            case 2:
            case 4:
                if ((self->y - 10) % 12 == 0) {
                    blink = 1;
                }
                break;
            case 5:
                if ((self->y - 4) % 12 == 0) {
                    blink = 1;
                }
                break;
        }
    }
    for (i = 0; i < 5; i++) {
        if (i == self->step) {
            if (self->y > 0) {
                func_020851a4(data_020fea78, 6, 10, data_ov038_02200898[i].y, data_ov038_02200898[i].x,
                              self->y + blink - data_ov038_02200898[i].y, 0x28, data_ov038_02200898[i].y,
                              data_ov038_02200898[i].x, self->y + blink - data_ov038_02200898[i].y, 0x28, 0x1E66, 0x1F, 0x14,
                              0x7FFF, 0, -1);
            }
            for (j = 0; j < 16; j++) {
                if (self->y + j > 0) {
                    func_020851a4(data_020fea78, 6, 10, self->y + j, data_ov038_02200898[i].x, 1, 0x28, self->y + j,
                                  data_ov038_02200898[i].x, 1, 0x28, 0x1E66, 0x1F - j * 2, j + 0x14, 0x7FFF, 0, -1);
                }
            }
        } else if (self->mask & (1 << i)) {
            func_020851a4(data_020fea78, 6, 10, data_ov038_02200898[i].y, data_ov038_02200898[i].x, 0x28, 0x28,
                          data_ov038_02200898[i].y, data_ov038_02200898[i].x, 0x28, 0x28, 0x1E66, 0x1F, 0x14, 0x7FFF, 0, -1);
        }
    }
    func_02084dd8(data_020fea78, 6, 11, -0x1000, -0x1000, 0x1000, 0x1000, 0x2000, 0x1F, 0x15, 0, 0x7FFF, 0);
    if (self->fade > 0) {
        func_02084730(data_020fea78, 1, 1, 0xCCD, self->fade, 0x1E, 0x7FFF, 0);
    }
}
