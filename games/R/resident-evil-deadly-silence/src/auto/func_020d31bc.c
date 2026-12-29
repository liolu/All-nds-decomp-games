/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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

extern s16 data_02127bf4[];

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_020d31bc(s32 speed) {
    data_0213b890.work->x -= FxMul(data_02127bf4[(data_0213b890.work->angle >> 4) * 2], speed);
    data_0213b890.work->y -= FxMul(data_02127bf4[(data_0213b890.work->angle >> 4) * 2 + 1], speed);
    data_0213b890.work->cursor.x = data_0213b890.work->x >> 12;
    data_0213b890.work->cursor.y = data_0213b890.work->y >> 12;
}
