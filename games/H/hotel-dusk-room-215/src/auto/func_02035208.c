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

s32 func_02081550();
s32 func_020091d8();
void func_0209a9a4();
s32 func_0209a508();
s32 func_02097e64();
void func_0209843c();
void func_02097804();
void func_02097d90();
void func_02097ddc();
void func_02097d2c(void *, Preset, s32);
void func_020984c4();
s32 func_0200af6c();
void func_0200af28();
void func_02098c04();
void func_0208a088();
void func_020befa8();
extern u8 data_0210bc08[];
extern u8 data_020fd818[];
extern u16 data_0211018c;
extern const PresetTable data_020dfd24;
extern u8 data_020fd82c[];
extern u8 data_02101b44[];

s32 func_02035208(Self *self) {
    s32 item;
    s32 ret = 0;
    int i;

    switch (self->state) {
        case 0:
            func_02081550(data_0210bc08, 0);
            func_02081550(data_0210bc08, 1);
            func_020091d8(data_020fd818);
            func_0209a9a4(self->menu);
            self->result  = 2;
            self->state   = 1;
            self->chapter = data_0211018c;
            self->part    = func_02097e64(&data_0211018c);
            break;
        case 1:
            item = func_0209a508(self->menu);
            if (item == 0xFF) {
                *self->visible = 0;
                self->state    = 4;
            } else if (item > 0x94) {
                if (item == 0x95) {
                    func_0209843c(&data_0211018c);
                } else if (item == 0x96) {
                    func_02097804(&data_0211018c, 0);
                } else if (item == 0x9E) {
                    for (i = 0; i < 0x100; i++) {
                        func_02097d90(&data_0211018c, i);
                    }
                } else if (item == 0x9F) {
                    for (i = 0; i < 0x100; i++) {
                        func_02097ddc(&data_0211018c, i);
                    }
                } else if (item == 0xA0) {
                    PresetTable table = data_020dfd24;
                    s32 j;

                    for (j = 0; j < 2; j++) {
                        func_02097d2c(&data_0211018c, table.list[j], 0);
                    }
                } else if (item == 0xA1) {
                    func_020984c4(&data_0211018c, 0);
                    func_020984c4(&data_0211018c, 1);
                    func_020984c4(&data_0211018c, 5);
                    func_020984c4(&data_0211018c, 6);
                } else if (item == 0xA2) {
                    func_0200af28(data_020fd82c, func_0200af6c(data_020fd82c) == 0 ? 1 : 0);
                } else if (item == 0xA3) {
                    func_02098c04(&data_0211018c, 1);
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
                func_0209a9a4(self->menu);
            }
            break;
        case 4:
            self->result = 1;
            self->state  = 5;
            break;
        case 5:
            func_0208a088(data_02101b44);
            if (self->chapter != data_0211018c) {
                self->item = 9;
                ret        = 3;
                break;
            }
            ret = 2;
            break;
    }
    func_020befa8();
    *(volatile u32 *) 0x04000540 = 1;
    return ret;
}
