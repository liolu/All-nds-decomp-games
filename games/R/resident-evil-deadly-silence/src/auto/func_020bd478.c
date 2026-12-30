/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct TexRef {
    u8 tex;
    u8 pal;
    s32 size_s;
    s32 size_t_;
} TexRef;

typedef struct SpriteArg {
    u16 x;
    u16 y;
    u16 width;
    u16 unk_06;
    u16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u16 tex_x;
    u16 tex_y;
    u16 unk_12;
    u16 color;
    s32 scale_x;
    s32 scale_y;
    u16 unk_20;
    u16 unk_22;
    u8 alpha;
    u8 unk_25;
    u8 format;
    u8 poly_id;
    TexRef *ref;
    u8 pad_2C[0x18];
    TexRef own;
} SpriteArg;

typedef struct SpriteInit {
    u16 color;
    u16 unk_02;
    u8 unk_04;
    u8 x;
    u8 y;
} SpriteInit;

extern SpriteInit data_02124a70[];
extern u8 data_02143cc0[];
u8 func_02076dc8(u8 id, TexRef *ref);
u8 func_02076b74(u8 id);

void func_020bd478(SpriteArg *arg, s32 kind) {
    SpriteInit *table = data_02124a70;
    SpriteInit *init  = &table[kind];

    arg->ref           = &arg->own;
    data_02143cc0[0xE] = 1;
    arg->own.tex       = func_02076dc8(0x36, &arg->own);
    arg->own.pal       = func_02076b74(0x36);
    arg->own.size_t_   = 5;
    data_02143cc0[0xE] = 0;
    arg->x             = init->x;
    arg->y             = init->y;
    arg->width         = 0xFFF;
    arg->unk_06        = 0;
    arg->unk_08        = 0;
    arg->unk_0A        = init->unk_02;
    arg->unk_0C        = init->unk_04;
    arg->tex_x         = arg->unk_0A;
    arg->tex_y         = arg->unk_0C;
    arg->color         = init->color;
    arg->scale_x       = 0x1000;
    arg->scale_y       = 0x1000;
    arg->unk_20        = 0;
    arg->unk_22        = 0;
    arg->alpha         = 31;
    arg->unk_25        = 0;
    arg->format        = 3;
    arg->poly_id       = 12;
}
