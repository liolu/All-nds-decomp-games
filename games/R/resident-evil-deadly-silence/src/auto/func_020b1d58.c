/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[8];
    u8 unk_0a;
    u8 unk_0b[0x9D];
    void (*callback)(void);
    u8 pad_ac[8];
    u8 state;
    u8 unk_b5;
    u8 timer;
    u8 pad_b7[0x11];
    void *buffer;
} System;

extern System data_0213b2b4;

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

void func_020c47b8(void);
void func_020934e4(void);
s32 func_020b1c60(void);
void func_020c46d4(s32, s32);
void func_020059ac(void);
void func_020d69c0(void);
void func_02092b2c(void);
void func_020c440c(void);

void func_020b1d58(void) {
    s32 result;

    switch (data_0213b2b4.state) {
        case 0:
            func_020c47b8();
            func_020934e4();
            result = func_020b1c60();
            if (result != 0) {
                func_020c46d4(0x28, result);
                data_0213b2b4.state = 2;
            } else {
                data_0213b2b4.state = 1;
                data_0213b2b4.timer = 0xF;
            }
            break;
        case 1:
            data_0213b2b4.timer--;
            if (data_0213b2b4.timer == 0) {
                func_020059ac();
                data_0213b2b4.callback = func_020d69c0;
            }
            break;
        default:
            func_02092b2c();
            func_020c440c();
            if (data_0213b890.unk_01 == 5) {
                func_020059ac();
                {
                    extern void func_020d69c0();

                    data_0213b2b4.callback = func_020d69c0;
                }
            }
            break;
    }
}
