/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 pad0 : 19;
    u32 flag19 : 1;
    u32 pad20 : 6;
    u32 flag26 : 1;
    u32 pad27 : 5;
} Flags;

typedef struct {
    u8 pad0[0x2C];
    Flags flags;
    u8 pad30[0x24];
    s32 unk_54;
    u8 pad58[0x1C8];
    s32 unk_220;
    u8 pad224[0x34];
    s32 unk_258;
} Obj;

u8 *func_02034ad0();
void func_02037e8c();
extern u8 data_021ba59c[];

void func_02037fa0(Obj *o, s32 arg1, s32 color, s32 ch, s32 px, s32 py) {
    s32 v;
    s32 alt;
    s32 i;
    s32 y0;
    s32 j;
    s32 x0;
    u8 *p;
    s32 odd;
    u8 *base;
    u8 c;

    base = func_02034ad0(data_021ba59c, o->unk_54);
    alt = 0;
    if (o->flags.flag19) {
        x0 = px;
    } else {
        x0 = o->unk_220 + px;
    }
    y0 = !o->flags.flag19 ? py + 0x1F : py;
    if (o->flags.flag26) {
        color = -0x22;
    }
    switch (color) {
    case -4:
        alt = 1;
        break;
    case -5:
        alt = 6;
        break;
    case -6:
        alt = 3;
        break;
    case -7:
        alt = 5;
        break;
    case -8:
        alt = 4;
        break;
    case -9:
        alt = 2;
        break;
    case -34:
        alt = 7;
        break;
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            p = base + (((ch % 16) << 6) + ((ch / 16) << 11)) + (u32) (i * 4) + j / 2;
            odd = j % 2;
            v = *p;
            if (odd == 0) {
                v &= 0xF;
            } else {
                v = (v >> 4) & 0xF;
            }
            if (v == 1) {
                v = alt;
            }
            func_02037e8c(o, arg1, v, x0 + j, y0 + i);
            c = p[0x20];
            v = (odd ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = alt;
            }
            func_02037e8c(o, arg1, v, x0 + j + 8, y0 + i);
            c = p[0x400];
            v = (odd ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = alt;
            }
            func_02037e8c(o, arg1, v, x0 + j, y0 + i + 8);
            c = p[0x420];
            v = (odd ? c >> 4 : c) & 0xF;
            if (v == 1) {
                v = alt;
            }
            func_02037e8c(o, arg1, v, x0 + j + 8, y0 + i + 8);
        }
    }
    o->unk_258 = 1;
}
