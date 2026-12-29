/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_021245d8[];

typedef struct SpriteArg {
    u16 x;
    u16 y;
    u16 width;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0A;
    u16 unk_0C;
    u16 tex_x;
    u16 tex_y;
    u16 unk_12;
    u16 color;
    s32 scale_x;
    s32 scale_y;
    s32 unk_20;
    u8 alpha;
    u8 unk_25;
    u8 format;
    s32 ref;
    u8 unk_2c[0x18];
} SpriteArg;

typedef struct Dialog {
    u8 unk_00[0x18];
    u16 timer;
    u8 state;
    s8 unk_1B;
    u8 color;
    u8 x;
    u8 y;
} Dialog;

extern Dialog data_0213acfc;
void func_021061d8(void *dst, s32 value, u32 size);
void func_020b91dc(SpriteArg *arg);
f64 _dfltu(u32 value);
f64 _dflt(s32 value);
s32 _dfixu(f64 value);
f64 _ddiv(f64 a, f64 b);

void func_020b91f8(void) {
    SpriteArg arg;
    s16 pos;
    s16 i;
    u8 alpha;
    u16 fade = 4;

    pos = _dfixu(_dfltu(data_0213acfc.timer) * 4.0) % 0x51;
    for (i = 0; pos != 0 && i < 33; pos--, i++) {
        if (pos >= 0x30) {
            if (fade != 0) {
                fade--;
            }
        } else {
            if (fade != 0) {
                fade--;
                alpha = 29;
            } else {
                alpha = 29 - _dfixu(_ddiv((_dflt(i) - 48 * 0.1) * 29.0, 48 * 0.6));
            }
            func_021061d8(&arg, 0, sizeof(arg));
            arg.x       = data_0213acfc.x;
            arg.y       = data_0213acfc.y + 0x18 - pos;
            arg.width   = 0x10;
            arg.tex_x   = 0x40;
            arg.tex_y   = 1;
            arg.color   = data_021245d8[data_0213acfc.color];
            arg.scale_x = 0x1000;
            arg.scale_y = 0x1000;
            arg.alpha   = alpha;
            arg.format  = 3;
            func_020b91dc(&arg);
        }
    }
}
