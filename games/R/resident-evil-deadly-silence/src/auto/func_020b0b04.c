/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xDC0];
    u8 cursor_x;
    u8 cursor_y;
    u8 unk_dc2;
    u8 text_length;
    u8 text[0x200];
    u8 unk_fc4[0x18];
} MenuData;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1A];
    u8 unk_1c;
    u8 page;
    u8 selected;
    u8 unk_1f;
    u8 unk_20;
    u8 state;
    u8 unk_22[2];
    u8 unk_24;
    u8 unk_25;
    u16 timer;
    u8 unk_28[4];
    u32 flags;
    u8 unk_30[0x1C];
    MenuData *data;
    u8 unk_50[0x28];
    s32 unk_78;
} Menu;

extern Menu data_0213b890;

extern u16 data_0213ad84;
extern u16 data_0213ad3c[];

s32 func_020c0148(void *);
s32 func_020133a8(s32);
void func_020b8324(s32);
void func_020b09f8(void);
void func_020c4798(s32);
s32 func_020afbe8(u8);
void func_020b0d28(u8);

void func_020b0b04(void) {
    s32 key;
    s32 selected;
    s32 count;

    if (data_0213ad84 != 0) {
        return;
    }
    if (func_020c0148(data_0213b890.data->unk_fc4) != 0) {
        key = 6;
    } else {
        key = func_020133a8(0);
        if (key > -1) {
            switch (key) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                    break;
                case 5:
                    if (data_0213b890.page != 2) {
                        key = -1;
                    }
                    break;
            }
        } else {
            switch (data_0213ad3c[1] & 0x3C) {
                case 4:
                    key = 7;
                    break;
                case 8:
                    key = 8;
                    break;
                case 0x10:
                    key = 9;
                    break;
            }
        }
    }
    selected = data_0213b890.selected;
    if (selected == key) {
        key = 9;
    }
    switch (key) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            selected = key;
            break;
        case 6:
            data_0213b890.data->unk_dc2 = 0x20;
            func_020c4798(2);
            break;
        case 7:
            selected--;
            break;
        case 8:
            selected++;
            break;
        case 9:
            switch (data_0213b890.page) {
                case 0:
                    func_020b8324(8);
                    func_020b09f8();
                    func_020c4798(2);
                    break;
                case 1:
                    func_020b8324(8);
                    func_020c4798(3);
                    return;
                case 2:
                    if (func_020afbe8(selected) != 0) {
                        func_020b8324(8);
                        func_020c4798(3);
                    }
                    break;
            }
            break;
    }
    count    = data_0213b890.page == 2 ? 6 : 5;
    selected = (selected + count) % count;
    if (selected != data_0213b890.selected) {
        data_0213b890.selected = selected;
        func_020b8324(7);
        func_020b0d28(data_0213b890.selected);
    }
    data_0213b890.data->cursor_y = (selected * 3 + 4) * 8;
    data_0213b890.data->cursor_x = 8;
}
