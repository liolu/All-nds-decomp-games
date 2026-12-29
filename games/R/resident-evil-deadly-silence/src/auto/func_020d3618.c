/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021266bc[];
extern u8 data_021266a8[];
extern u8 data_02126674[];
extern u16 data_02126688[][3];

typedef struct {
    u8 kind;           /* 0x0 */
    u8 unk1;
    u8 pal;            /* 0x2 */
    u8 hide;           /* 0x3 */
    s16 unk4;
    u16 x;
    u16 y;
    s16 unk0a;
} Oam;

typedef struct {
    s32 w[6];
} Sprite;

typedef struct {
    Oam reels[6];      /* 0x000 */
    Oam cursor;        /* 0x048 */
    Oam marks[11];     /* 0x054 */
    u8 padd8[4];
    s32 x;             /* 0x0dc */
    s32 y;             /* 0x0e0 */
    s32 height;        /* 0x0e4 */
    u16 angle;         /* 0x0e8 */
    u8 left;           /* 0x0ea */
    u8 unkeb[2];
    u8 count;          /* 0x0ed */
    u8 hits;           /* 0x0ee */
    u8 won;            /* 0x0ef */
    u16 sounds[3];     /* 0x0f0 */
    Sprite sprite0;    /* 0x0f8 */
    Sprite sprite1;    /* 0x110 */
} Work;

typedef struct {
    u8 unk_00[5];
    u8 stage;          /* 0x05 */
    u8 unk_06[0x1b];
    u8 phase;          /* 0x21 */
    u8 unk_22[4];
    u16 blink;         /* 0x26 */
    u8 unk_28[0x24];
    Work *work;        /* 0x4c */
    u8 unk_50[0x14];
    u8 screen;         /* 0x64 */
    u8 unk_65[0x13];
    void (*draw)(void); /* 0x78 */
} Global;

extern Global data_0213b890;

extern u8 data_0213b8ac[];
void func_020d2d6c(void);
void func_020d2ca4(void);
void func_020d2cb8(void);
void func_0200f768();
void func_0200f6e0();
void func_020038b8();
void func_02005fcc();
void func_020c3c0c();
s32 func_02005f54();
void func_020c01dc();
void func_020c01c0();
void func_020c36b8();
void func_020c4798();
void func_0206fcf8();

void func_020d3618(void) {
    u8 *pos;
    u32 i;
    u16 *ids;

    func_0200f768(8);
    func_0200f6e0(4);
    func_020038b8(data_021266bc);
    func_02005fcc(data_021266a8);
    func_020c3c0c(data_0213b8ac, func_020d2d6c, func_020d2ca4, sizeof(Work));
    data_0213b890.draw   = func_020d2cb8;
    data_0213b890.blink  = 30;
    data_0213b890.screen = func_02005f54(0x80, 0x16, 0x43, 0x20);
    func_020c01dc(&data_0213b890.work->sprite0, 0, 5, 11, 0);
    func_020c01dc(&data_0213b890.work->sprite1, 2, 6, 2, 1);
    func_020c01c0();
    pos = data_02126674;
    for (i = 0; i < 3; i++) {
        data_0213b890.work->reels[i].pal  = 1;
        data_0213b890.work->reels[i].kind = 0;
        data_0213b890.work->reels[i].x    = *pos++;
        data_0213b890.work->reels[i].y    = *pos++;
        data_0213b890.work->reels[i].hide = 0;
    }
    for (i = 0; i < 10; i++) {
        data_0213b890.work->reels[i].pal  = 1;
        data_0213b890.work->marks[i].kind = 4;
    }
    data_0213b890.work->cursor.pal    = 1;
    data_0213b890.work->cursor.x      = 0xA0;
    data_0213b890.work->cursor.y      = 0x60;
    data_0213b890.work->left          = 9;
    data_0213b890.work->reels[3].pal  = 1;
    data_0213b890.work->reels[3].hide = 8;
    data_0213b890.work->reels[3].x    = 0x20;
    data_0213b890.work->reels[3].y    = 0x8A;
    data_0213b890.work->reels[3].kind = data_0213b890.work->left + 1;
    data_0213b890.work->reels[4].pal  = 1;
    data_0213b890.work->reels[4].x    = 0x18;
    data_0213b890.work->reels[4].y    = 0x8E;
    data_0213b890.work->reels[4].kind = 5;
    data_0213b890.work->reels[5].pal  = 1;
    data_0213b890.work->reels[5].x    = 8;
    data_0213b890.work->reels[5].y    = 0x72;
    data_0213b890.work->reels[5].kind = 2;
    ids                               = data_02126688[data_0213b890.stage];
    data_0213b890.work->sounds[0]     = ids[0];
    data_0213b890.work->sounds[1]     = ids[1];
    data_0213b890.work->sounds[2]     = ids[2];
    *(volatile u16 *) 0x04000008      = *(volatile u16 *) 0x04000008 & ~3;
    *(volatile u32 *) 0x04000000      = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1800;
    func_020c36b8(0xB2, 0);
    func_020c4798(1);
    func_0206fcf8(4, 2, 0, 0x80);
}
