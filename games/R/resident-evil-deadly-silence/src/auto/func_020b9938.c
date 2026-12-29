/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_00[0x1A];
    u8 state;
    u8 unk_1B;
    u8 unk_1c;
    u8 x;
    u8 y;
} Dialog;

extern Dialog data_0213acfc;
extern void (*data_021245c4[])(void);
void func_021061d8(void *dst, s32 value, u32 size);
void func_020b91dc(SpriteArg *arg);

void func_020b9938(void) {
    SpriteArg arg;

    func_021061d8(&arg, 0, sizeof(arg));
    arg.x       = data_0213acfc.x;
    arg.y       = data_0213acfc.y;
    arg.width   = 0x20;
    arg.unk_0A  = 8;
    arg.tex_x   = 0x40;
    arg.unk_0C  = 0x30;
    arg.tex_y   = 0x30;
    arg.color   = 0x7FFF;
    arg.scale_x = 0x1000;
    arg.scale_y = 0x1000;
    arg.alpha   = 31;
    arg.format  = 3;
    arg.ref     = (s32) &data_0213acfc;
    func_020b91dc(&arg);
    func_021061d8(&arg, 0, sizeof(arg));
    arg.x       = data_0213acfc.x;
    arg.y       = data_0213acfc.y;
    arg.width   = 0x20;
    arg.tex_x   = 0x44;
    arg.tex_y   = 0x34;
    arg.color   = 0x6318;
    arg.scale_x = 0x1000;
    arg.scale_y = 0x1000;
    arg.alpha   = 31;
    arg.format  = 3;
    arg.ref     = 0;
    func_020b91dc(&arg);
    data_021245c4[data_0213acfc.state]();
}
