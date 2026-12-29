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

u16 func_020b1a80(void) {
    u32 flags = data_0213b890.flags;
    u16 id    = 0;

    while (data_0213b890.unk_24 < 5) {
        if (flags & (1 << data_0213b890.unk_24)) {
            if (flags & ((1 << data_0213b890.unk_24) << 16)) {
                id = 0xE7E2;
            } else {
                id = 0xE7DD;
            }
            id += data_0213b890.unk_24++;
            break;
        }
        data_0213b890.unk_24++;
    }
    return id;
}
