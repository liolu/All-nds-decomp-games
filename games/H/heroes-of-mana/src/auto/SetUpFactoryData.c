/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "m2c.h"

typedef struct Ent {
    u8 pad[0x3C];
    u8 pad2[0x10];
    s32 f4c;
    s32 f50;
} Ent;
typedef struct Icon {
    u8 pad[8];
    s8 b8;
    s8 b9;
    u8 padA;
    s8 bB;
    u32 flags;
    u8 pad2[0x60 - 0x10];
    s32 f60;
    u8 pad3[0x6C - 0x64];
    void *f6c;
    u8 pad4[2];
    s16 f72;
} Icon;

s32 ReadShipsFile(s32, s32, s32 *);
s32 ChgColorShisetu(s32);
void SetExtObjPaletteData(s32, s32, s32, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern u8 *data_ov109_020ea340;
extern s32 data_ov109_020ea1d4[];
extern void ChgShisetuKido(void);

void SetUpFactoryData(s32 a, s32 b) {
    s32 out;
    s32 t;
    s32 off;
    Icon *ic;
    t                                           = ReadShipsFile(4, b, &out);
    off                                         = a * 0x14;
    *(s32 *) (data_ov109_020ea340 + off + 0x50) = t;
    SetExtObjPaletteData(ChgColorShisetu(b), a << 5, out, 1);
    *(s32 *) (data_ov109_020ea340 + off + 0x4C) = ReadShipsFile(5, b, &out);
    ic = SetStatusIcon(a + 0xFF38, a >= 4 ? 1 : 0, data_ov109_020ea1d4[a << 1], data_ov109_020ea1d4[(a << 1) + 1] + 8, a, 3,
                       0xF, data_ov109_020ea340 + 0x3C, *(s32 *) (data_ov109_020ea340 + off + 0x4C), 0);
    ic->b8    = 0x10;
    ic->bB    = -0x18;
    ic->b9    = 0x18;
    ic->f72   = a >= 4 ? 1 : 0;
    ic->flags = ic->flags | 0x200000;
    ic->f6c   = ChgShisetuKido;
    ic->f60   = b;
}
