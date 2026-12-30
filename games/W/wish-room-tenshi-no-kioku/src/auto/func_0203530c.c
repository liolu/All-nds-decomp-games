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

s32 func_020819a0();
s32 func_020091c0();
void func_0209a9ac();
s32 func_0209a510();
s32 func_02097e6c();
void func_02098444();
void func_0209780c();
void func_02097d98();
void func_02097de4();
void func_02097d34(void *, Preset, s32);
void func_020984cc();
s32 func_0200af88();
void func_0200af44();
void func_02098c0c();
void func_0208a40c();
void func_020bf294();
extern u8 data_0210bc88[];
extern u8 data_020fdd2c[];
extern u16 data_0211020c;
extern const PresetTable data_020e00c0;
extern u8 data_020fdd18[];
extern u8 data_02102044[];

s32 func_0203530c(Self *self) {
    s32 item;
    s32 ret = 0;
    int i;

    switch (self->state) {
        case 0:
            func_020819a0(data_0210bc88, 0);
            func_020819a0(data_0210bc88, 1);
            func_020091c0(data_020fdd2c);
            func_0209a9ac(self->menu);
            self->result  = 2;
            self->state   = 1;
            self->chapter = data_0211020c;
            self->part    = func_02097e6c(&data_0211020c);
            break;
        case 1:
            item = func_0209a510(self->menu);
            if (item == 0xFF) {
                *self->visible = 0;
                self->state    = 4;
            } else if (item > 0x94) {
                if (item == 0x95) {
                    func_02098444(&data_0211020c);
                } else if (item == 0x96) {
                    func_0209780c(&data_0211020c, 0);
                } else if (item == 0x9E) {
                    for (i = 0; i < 0x100; i++) {
                        func_02097d98(&data_0211020c, i);
                    }
                } else if (item == 0x9F) {
                    for (i = 0; i < 0x100; i++) {
                        func_02097de4(&data_0211020c, i);
                    }
                } else if (item == 0xA0) {
                    PresetTable table = data_020e00c0;
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_02097d34(&data_0211020c, table.list[j], 0);
                    }
                } else if (item == 0xA1) {
                    func_020984cc(&data_0211020c, 0);
                    func_020984cc(&data_0211020c, 1);
                    func_020984cc(&data_0211020c, 5);
                    func_020984cc(&data_0211020c, 6);
                } else if (item == 0xA2) {
                    func_0200af44(data_020fdd18, func_0200af88(data_020fdd18) == 0 ? 1 : 0);
                } else if (item == 0xA3) {
                    func_02098c0c(&data_0211020c, 1);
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
                func_0209a9ac(self->menu);
            }
            break;
        case 4:
            self->result = 1;
            self->state  = 5;
            break;
        case 5:
            func_0208a40c(data_02102044);
            if (self->chapter != data_0211020c) {
                self->item = 9;
                ret        = 3;
                break;
            }
            ret = 2;
            break;
    }
    func_020bf294();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
