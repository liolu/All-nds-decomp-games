#include "m2c.h"

typedef struct {
    s32 index;
    s32 room;
    s32 slot;
} Preset;

typedef struct {
    Preset list[5];
} PresetTable;

typedef struct {
    s32 unk_00;
    s32 result;
    s32 state;
    u8 menu[0x2C];
    s32 *visible;
    s32 item;
    s16 chapter;
    s16 part;
} Self;

s32 func_02082d64();
s32 func_0200926c();
void func_0209c4e8();
s32 func_0209c04c();
s32 func_02099964();
void func_02099f58();
void func_02099304();
void func_02099890();
void func_020998dc();
void func_0209982c(void *, Preset, s32);
void func_02099fe0();
s32 func_0200b034();
void func_0200aff0();
void func_0209a748();
void func_0208b89c();
void func_020c104c();
extern u8 data_0210f110[];
extern u8 data_02100cf8[];
extern u16 data_02113694;
extern const PresetTable data_020e2818;
extern u8 data_02100d0c[];
extern u8 data_02105024[];

s32 func_02035d4c(Self *self) {
    s32 item;
    s32 ret = 0;
    int i;

    switch (self->state) {
        case 0:
            func_02082d64(data_0210f110, 0);
            func_02082d64(data_0210f110, 1);
            func_0200926c(data_02100cf8);
            func_0209c4e8(self->menu);
            self->result  = 2;
            self->state   = 1;
            self->chapter = data_02113694;
            self->part    = func_02099964(&data_02113694);
            break;
        case 1:
            item = func_0209c04c(self->menu);
            if (item == 0xFF) {
                *self->visible = 0;
                self->state    = 4;
            } else if (item > 0x95) {
                if (item == 0x96) {
                    func_02099f58(&data_02113694);
                } else if (item == 0x97) {
                    func_02099304(&data_02113694, 0);
                } else if (item == 0x9f) {
                    for (i = 0; i < 0x100; i++) {
                        func_02099890(&data_02113694, i);
                    }
                } else if (item == 0xa0) {
                    for (i = 0; i < 0x100; i++) {
                        func_020998dc(&data_02113694, i);
                    }
                } else if (item == 0xa1) {
                    PresetTable table = data_020e2818;
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_0209982c(&data_02113694, table.list[j], 0);
                    }
                } else if (item == 0xa2) {
                    func_02099fe0(&data_02113694, 0);
                    func_02099fe0(&data_02113694, 1);
                    func_02099fe0(&data_02113694, 5);
                    func_02099fe0(&data_02113694, 6);
                } else if (item == 0xa3) {
                    func_0200aff0(data_02100d0c, func_0200b034(data_02100d0c) == 0 ? 1 : 0);
                } else if (item == 0xa4) {
                    func_0209a748(&data_02113694, 1);
                }
            } else if (item >= 0) {
                self->item   = item;
                self->state  = 2;
                self->result = 1;
            }
            break;
        case 2:
            self->state = 3;
            ret         = 1;
            break;
        case 3:
            if (*self->visible != 0) {
                self->state = 4;
            } else {
                self->state = 1;
                func_0209c4e8(self->menu);
            }
            break;
        case 4:
            self->result = 1;
            self->state  = 5;
            break;
        case 5:
            func_0208b89c(data_02105024);
            if (self->chapter != data_02113694) {
                self->item = 9;
                ret        = 3;
                break;
            }
            ret = 2;
            break;
    }
    func_020c104c();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
