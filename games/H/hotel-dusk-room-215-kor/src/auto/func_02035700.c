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

s32 func_02082270();
s32 func_020091b0();
void func_0209c44c();
s32 func_0209bfb0();
s32 func_020998c8();
void func_02099ebc();
void func_02099268();
void func_020997f4();
void func_02099840();
void func_02099790(void *, Preset, s32);
void func_02099f44();
s32 func_0200ae70();
void func_0200ae54();
void func_0209a6ac();
void func_0208ada4();
void func_020bfedc();
extern u8 data_0210c074[];
extern u8 data_020fdc58[];
extern u16 data_021105f8;
extern const PresetTable data_020e0a30;
extern u8 data_020fdc6c[];
extern u8 data_02101f88[];

s32 func_02035700(Self *self) {
    s32 item;
    s32 ret = 0;
    int i;

    switch (self->state) {
        case 0:
            func_02082270(data_0210c074, 0);
            func_02082270(data_0210c074, 1);
            func_020091b0(data_020fdc58);
            func_0209c44c(self->menu);
            self->result  = 2;
            self->state   = 1;
            self->chapter = data_021105f8;
            self->part    = func_020998c8(&data_021105f8);
            break;
        case 1:
            item = func_0209bfb0(self->menu);
            if (item == 0xFF) {
                *self->visible = 0;
                self->state    = 4;
            } else if (item > 0x95) {
                if (item == 0x96) {
                    func_02099ebc(&data_021105f8);
                } else if (item == 0x97) {
                    func_02099268(&data_021105f8, 0);
                } else if (item == 0x9f) {
                    for (i = 0; i < 0x100; i++) {
                        func_020997f4(&data_021105f8, i);
                    }
                } else if (item == 0xa0) {
                    for (i = 0; i < 0x100; i++) {
                        func_02099840(&data_021105f8, i);
                    }
                } else if (item == 0xa1) {
                    PresetTable table = data_020e0a30;
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_02099790(&data_021105f8, table.list[j], 0);
                    }
                } else if (item == 0xa2) {
                    func_02099f44(&data_021105f8, 0);
                    func_02099f44(&data_021105f8, 1);
                    func_02099f44(&data_021105f8, 5);
                    func_02099f44(&data_021105f8, 6);
                } else if (item == 0xa3) {
                    func_0200ae54(data_020fdc6c, func_0200ae70(data_020fdc6c) == 0 ? 1 : 0);
                } else if (item == 0xa4) {
                    func_0209a6ac(&data_021105f8, 1);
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
                func_0209c44c(self->menu);
            }
            break;
        case 4:
            self->result = 1;
            self->state  = 5;
            break;
        case 5:
            func_0208ada4(data_02101f88);
            if (self->chapter != data_021105f8) {
                self->item = 9;
                ret        = 3;
                break;
            }
            ret = 2;
            break;
    }
    func_020bfedc();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
