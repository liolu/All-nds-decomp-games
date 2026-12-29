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

extern s8 data_0213b1b4[];
extern u16 data_0213f2e8[];
extern u8 data_027e01bc[];

void func_020b001c(s8 *, u8 *);
void func_02091d4c(void *, u16 *, u16, u32);
void func_020af7bc(s32, void *);
void func_020b8324(s32);
void func_020affd4(s8 *, u8 *);

void func_020b0038(s32 x, s32 y, u16 length, s32 color, u8 kind) {
    s8 *text;
    s32 count;

    func_020b001c(data_0213b1b4, data_0213b890.data->text);
    text                            = data_0213b1b4;
    count                           = data_0213b890.data->text_length + 1;
    data_0213b890.data->text_length = count;
    do {
        switch (*text) {
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
                text++;
                break;
        }
        text++;
    } while (--count != 0);
    *text = 0;
    func_02091d4c(data_0213b1b4, &data_0213f2e8[x + y * 32], length,
                  ((kind & 0xFF) << 12) | ((data_0213b890.data->text_length << 4) & 0xFFF) | ((color & 0xF) << 20) |
                      0x1000000);
    func_020af7bc(0, data_027e01bc);
    func_020b8324(8);
    func_020affd4(data_0213b1b4, data_0213b890.data->text);
}
