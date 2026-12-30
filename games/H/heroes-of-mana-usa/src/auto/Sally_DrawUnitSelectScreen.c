/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u16 z;
} Ent;

typedef struct {
    u8 pad[0x202];
    u16 a : 2;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 rest : 12;
} Blk;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 pad : 27;
    u32 b29 : 1;
    u32 rest : 2;
} Flg;

typedef struct {
    s32 w0;
    s32 pad4;
    s32 w8;
    u8 pad[0x482 - 0xc];
    u8 cnt;
    u8 pad2[5];
    Flg f;
} Gs;

typedef struct {
    u8 pad[2];
    u8 mode;
} Gm;

extern Gs data_ov112_020ec568;
extern Blk data_ov112_020ed764[];
extern Ent data_ov112_020ec124[];
extern Ent data_ov112_020ec166[];
extern Ent data_ov112_020ec1a8[];
extern Ent data_ov112_020ec1f6[];
extern Gm data_ov112_020ec564;
extern s32 data_02036738;

extern void Sally_ResetOamBuffer(void);
extern void Sally_DrawLinkLevelIcon(s32 a);
extern s32 Sally_IsSlotDeployed(s32 a);
extern void Sally_DrawUnitSlotSprite(s32 a, s32 b, s32 c, s32 d, s32 e);
extern s32 Sally_IsNotEqual(u32 a, s32 b);
extern void Sally_DrawAnimCell(s32 a, s32 b, s32 c, s32 d);
extern s32 Sally_GetSlotStateIcon(s32 a);
extern s32 Sally_CountSelectedUnits(void);
extern void Sally_DrawNumberSprites(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern void Sally_TransferMainOam(s32 a, s32 b);
extern void Sally_DrawUiMessage(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void Sally_DrawUnitSelectScreen(void) {
    s32 d1;
    s32 k;
    s32 i;
    s32 d2;
    Blk *q;
    s32 w;
    s32 v;
    Ent *p;
    Blk *q2;
    Ent *p2;
    s32 i2;
    s32 k2;

    data_ov112_020ec568.w0 = 0x200;
    data_ov112_020ec568.w8 = 1;
    Sally_ResetOamBuffer();
    Sally_DrawLinkLevelIcon(0);
    p = data_ov112_020ec1f6;
    i = 0;
    k = 0x23;
    do {
        if (i < data_ov112_020ec568.cnt) {
            Sally_DrawUnitSlotSprite(i, p->x, p->y, p->z + Sally_IsSlotDeployed(i), 1);
        }
        k++;
        p++;
        i++;
    } while (k < 0x2e);
    i = 0;
    q = data_ov112_020ed764;
    p = data_ov112_020ec124;
    k = 0;
    do {
        if (i < data_ov112_020ec568.cnt) {
            Sally_DrawAnimCell(p->x, p->y, p->z + Sally_IsNotEqual(q->b2, 0), 1);
        }
        k++;
        p++;
        q++;
        i++;
    } while (k < 0xb);
    i2 = 0;
    q2 = data_ov112_020ed764;
    p2 = data_ov112_020ec166;
    k2 = 0xb;
    do {
        if (i2 < data_ov112_020ec568.cnt) {
            Sally_DrawAnimCell(p2->x, p2->y, p2->z + Sally_IsNotEqual(q2->b3, 0), 1);
        }
        k2++;
        p2++;
        q2++;
        i2++;
    } while (k2 < 0x16);
    p = data_ov112_020ec1a8;
    i = 0;
    k = 0x16;
    do {
        if (i < data_ov112_020ec568.cnt) {
            Sally_DrawAnimCell(p->x, p->y, p->z + Sally_GetSlotStateIcon(i), 1);
        }
        k++;
        p++;
        i++;
    } while (k < 0x21);
    if (data_ov112_020ec564.mode != 0) {
        Sally_DrawAnimCell(0xd4, 0xa8, data_ov112_020ec568.f.b29 + 0x81, 1);
    } else {
        Sally_DrawAnimCell(0xd4, 0xa8, data_ov112_020ec568.f.b29 + 0x17, 1);
    }
    if (data_ov112_020ec568.f.b0 == 0) {
        Sally_DrawAnimCell(0xf0, 0x10, 0xb, 1);
    }
    if (data_ov112_020ec564.mode == 0) {
        d2 = 0;
        d1 = 0;
        v  = Sally_CountSelectedUnits();
        w  = data_02036738;
        if (v < 10) {
            d1 = -4;
        }
        if (w < 10) {
            d2 = -4;
        }
        Sally_DrawNumberSprites(v, d1 + 0x80, 10, 2, 1, 0, 1);
        Sally_DrawNumberSprites(w, d2 + 0xbc, 10, 2, 1, 0, 1);
    }
    Sally_TransferMainOam(0, 0x400);
    if (data_ov112_020ec568.f.b1 == 0) {
        return;
    }
    data_ov112_020ec568.f.b1 = 0;
    if (data_ov112_020ec564.mode != 0) {
        Sally_DrawUiMessage(5, 1, 7, 0, 0, 0);
        return;
    }
    Sally_DrawUiMessage(3, 1, 6, 0, 0, 0);
}
