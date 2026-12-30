/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct SpriteArg {
    s16 x;
    s16 y;
    u16 width;
    u16 u;
    u16 v;
    u16 unk_0A;
    u16 unk_0C;
    s16 tex_x;
    s16 tex_y;
    u16 unk_12;
    u16 color;
    s32 scale_x;
    s32 scale_y;
    s16 unk_20;
    s16 unk_22;
    u8 alpha;
    u8 unk_25;
    u8 format;
    s32 ref;
    u8 unk_2c[0x18];
} SpriteArg;

typedef struct Dialog {
    u8 unk_00[0xC];
    u8 unk_0C[0xC];
    u16 timer;
    u8 state;
    u8 unk_1B;
    u8 unk_1c;
    u8 x;
    u8 y;
    u8 wave;
    u8 color;
    s8 icon;
} Dialog;

typedef struct Game {
    u8 unk_00[0x1004];
    u8 flags;
} Game;

extern Game data_02143cc0;
extern Dialog data_0213acfc;
extern u8 data_021245bc[];
extern u16 data_021245d8[];
extern u16 data_021245e8[];
extern s8 data_021245f8[][0x4A];
void func_021061d8(void *dst, s32 value, u32 size);
void func_020b91dc(SpriteArg *arg);

void func_020b93a0(void) {
    SpriteArg arg;
    s16 pos;
    s16 i;
    u8 alpha;
    u16 fade = 12;
    s8 *wave;
    s8 icon;
    u16 x;
    u8 period;
    u8 level;

    pos  = (s32) (u32) (data_0213acfc.timer * 2.6) % 0x73 + 1;
    wave = data_021245f8[data_0213acfc.wave];
    for (i = 0; pos != 0 && i < 51; pos--, i++) {
        if (pos >= 0x40) {
            if (fade != 0) {
                fade--;
            }
        } else {
            if (fade != 0) {
                fade--;
                alpha = 29;
            } else {
                alpha = 29 - (u32) (29.0 * (i - 64 * 0.2) / (64 * 0.6));
            }
            x = data_0213acfc.x - 0x20 + pos;
            func_021061d8(&arg, 0, sizeof(arg));
            arg.x       = x;
            arg.y       = data_0213acfc.y + 2 + wave[pos];
            arg.width   = 0x10;
            arg.tex_x   = 1;
            arg.tex_y   = 1;
            arg.color   = data_021245d8[data_0213acfc.color];
            arg.scale_x = 0x1000;
            arg.scale_y = 0x1000;
            arg.alpha   = alpha;
            arg.format  = 3;
            func_020b91dc(&arg);
            if (wave[pos + 1] > wave[pos]) {
                arg.x     = x;
                arg.y     = data_0213acfc.y + 2 + wave[pos];
                arg.tex_y = wave[pos + 1] - wave[pos];
                arg.y += (s16) (arg.tex_y / 2);
                arg.unk_20  = 0;
                arg.unk_22  = 0;
                arg.width   = 0x10;
                arg.tex_x   = 1;
                arg.color   = data_021245d8[data_0213acfc.color];
                arg.scale_x = 0x1000;
                arg.scale_y = 0x1000;
                arg.alpha   = 1.0 + 0.6 * alpha;
                arg.format  = 3;
                func_020b91dc(&arg);
            }
            if (wave[pos - 1] > wave[pos]) {
                arg.x     = x;
                arg.y     = data_0213acfc.y + 2 + wave[pos];
                arg.tex_y = wave[pos - 1] - wave[pos];
                arg.y += (s16) (arg.tex_y / 2);
                arg.unk_20  = 0;
                arg.unk_22  = 0;
                arg.width   = 0x10;
                arg.tex_x   = 1;
                arg.color   = data_021245d8[data_0213acfc.color];
                arg.scale_x = 0x1000;
                arg.scale_y = 0x1000;
                arg.alpha   = 1.0 + 0.6 * alpha;
                arg.format  = 3;
                func_020b91dc(&arg);
            }
        }
    }
    func_021061d8(&arg, 0, sizeof(arg));
    if (data_0213acfc.color == 1) {
        arg.color = data_021245d8[data_0213acfc.color - 1];
    } else {
        arg.color = data_021245d8[data_0213acfc.color];
    }
    if (data_02143cc0.flags & 0x22) {
        arg.color = data_021245d8[5];
    }
    icon = data_0213acfc.icon;
    if (icon != -1) {
        period = data_021245bc[icon];
        level  = 1.0 + 1.1 * (u32) (31.0f * ((f32) (data_0213acfc.timer % period) / (f32) period));
        if (level > 0x1F) {
            level = 0x1F;
        }
        arg.x     = data_0213acfc.x;
        arg.y     = data_0213acfc.y + 4;
        arg.width = 0x10;
        arg.u     = (icon & 3) << 6;
        if (icon < 4) {
            arg.v = 0;
        } else {
            arg.v = 0x10;
        }
        arg.unk_0A  = 0x40;
        arg.unk_0C  = 0x10;
        arg.tex_x   = 0x40;
        arg.tex_y   = 0xF;
        arg.color   = data_021245e8[data_0213acfc.unk_1B];
        arg.scale_x = 0x1000;
        arg.scale_y = 0x1000;
        arg.unk_20  = 0;
        arg.unk_22  = 8;
        arg.alpha   = level;
        arg.unk_25  = 0;
        arg.format  = 3;
        arg.ref     = (s32) data_0213acfc.unk_0C;
        func_020b91dc(&arg);
    }
}
