/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 f3 : 9;
    u32 f12 : 9;
    u32 rest : 11;
    u32 pad;
} Entry;

typedef struct {
    u16 a : 1;
    u16 b : 1;
    u16 f : 8;
    u16 c : 6;
} Hw;

typedef struct {
    u8 pad0[0x2C];
    Hw *hw;
} Holder;

typedef struct {
    u8 pad0[0x3E];
    u16 h3e;
    u32 w40 : 10;
    u32 f10 : 8;
    u32 w40r : 14;
    u16 h44;
    u16 h46;
    u16 h48;
    u16 h4a;
    u8 pad4c[0xE84 - 0x4C];
    u8 cnt;
    u8 pade85[0xE8C - 0xE85];
    u32 w8c_lo : 10;
    u32 w8c_f : 8;
    u32 w8c_r : 14;
} IoE;

typedef struct {
    u8 pad[0x8A];
    u16 h8a;
    u8 pad8c[0x90 - 0x8C];
    u16 h90;
    u16 h92;
    u16 h94;
    u16 h96;
    s16 h98;
    u16 lo : 8;
    u16 hi : 8;
} IoC;

extern Entry data_ov117_020ecb18[];
extern u8 data_ov117_020ec7f8[];
extern u8 data_ov117_020ebff8[];
extern IoE data_ov117_020ebfc0;
extern u8 data_ov117_020ece44[];
extern IoC data_ov117_020ecdc0;
extern Holder *data_02038538;
extern u8 data_ov117_020e85e0[];

void Memo_ResetScrollState(void *);

void Memo_BuildTopicList(void) {
    Holder *h;
    u8 *p;
    s32 i;
    Entry *e;
    s32 k;
    s32 n;
    s32 lr;
    Hw *hw;

    e = data_ov117_020ecb18;
    i = 0;
    do {
        i++;
        e->b0 = 0;
        e->b1 = 0;
        e->b2 = 0;
        e++;
    } while (i < 100);
    p = data_ov117_020ec7f8;
    i = 0;
    do {
        i++;
        p[0x640] = 0xFF;
        p++;
    } while (i < 12);
    Memo_ResetScrollState(data_ov117_020ebff8);
    data_ov117_020ebfc0.h48 = 0x38;
    data_ov117_020ebfc0.h3e = 0x60;
    data_ov117_020ebfc0.h4a = 9;
    data_ov117_020ebfc0.h44 = 1;
    data_ov117_020ebfc0.h46 = 0x10;
    data_ov117_020ebfc0.f10 = 1;
    Memo_ResetScrollState(data_ov117_020ece44);
    data_ov117_020ecdc0.h94   = 0x38;
    data_ov117_020ecdc0.h8a   = 0x60;
    data_ov117_020ecdc0.h96   = 6;
    data_ov117_020ecdc0.h90   = 2;
    data_ov117_020ecdc0.h92   = data_ov117_020ecdc0.h90 - 0x1A;
    data_ov117_020ebfc0.w8c_f = 3;
    i                         = 0;
    n                         = 0;
    do {
        hw = &((Hw *) ((u8 *) data_02038538->hw + 0xA00))[i];
        if (hw->a != 0 && !(hw->c & 1)) {
            data_ov117_020ecb18[n].b1  = 1;
            data_ov117_020ecb18[n].b0  = hw->b;
            data_ov117_020ecb18[n].f3  = hw->f;
            data_ov117_020ecb18[n].f12 = data_ov117_020e85e0[hw->f];
            n++;
        }
        i++;
    } while (i < 100);
    data_ov117_020ebfc0.cnt = n;
    data_ov117_020ecdc0.h98 = -1;
    data_ov117_020ecdc0.lo  = 3;
}
