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

extern u8 data_0213ad98[];
extern u8 data_0213e394[];

void func_020af6f4(s32, s32, s32);
s32 func_020af62c(s32, s8);
void func_02092c04(u16, s32, s32, s32);
void func_02092de8(s32, s32, s32, s32);
void func_02092bac(void);
void func_020c4798(s32);
void func_020af7e8(s32);
void func_020af83c(s32, u8, u8, u8, u8);

void func_020afd58(void) {
    u8 x;

    switch (data_0213b890.state) {
        case 0:
            func_020af6f4(2, 4, 0x60);
            data_0213b890.state = 1;
            break;
        case 1:
            if (func_020af62c(0x30, 4) != 0) {
                func_02092c04(0xE726, 0, 0xA, 0x8100);
                func_02092de8(1, 3, 3, 3);
                data_0213b890.state = 2;
            }
            break;
        case 2:
            if (!(data_0213ad98[5] & 0x80)) {
                func_02092bac();
                if (data_0213e394[0x16] == 0) {
                    func_02092c04(0xE727, 0, 0xA, 0x8100);
                    func_02092de8(1, 3, 3, 3);
                    data_0213b890.state = 3;
                } else {
                    func_020af6f4(2, 4, 0x60);
                    func_020c4798(1);
                }
            }
            break;
        case 3:
            if (!(data_0213ad98[5] & 0x80)) {
                func_02092bac();
                if (data_0213e394[0x16] == 0) {
                    func_020af7e8(1);
                    x = data_0213b890.selected < 5 ? 6 : 3;
                    func_020af83c(0, x, (data_0213b890.selected + 1) * 3, 0x20 - x, 2);
                    func_020c4798(4);
                } else {
                    func_020af6f4(2, 4, 0x60);
                    func_020c4798(1);
                }
            }
            break;
    }
}
