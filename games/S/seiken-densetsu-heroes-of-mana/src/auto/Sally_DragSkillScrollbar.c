/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u8 pad[0xd40];
    s32 pos;
    u8 pad2[0xd52 - 0xd44];
    u8 cur;
    u8 n;
    u8 drag;
    u8 moved;
    u8 vis;
} G;

typedef struct {
    u8 pad[0x50];
    volatile s16 scroll;
} H;

extern G data_ov112_020e7afc;
extern s32 data_ov112_020e75a4[];
extern H data_ov112_020e87fc;
extern s32 data_ov112_020e757c[];

void Sound_PlaySe(s32);
s32 FX_Div(s32, s32);
void Sally_RunFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
void Sally_RedrawSkillRowNames(s32, s32);

static inline s32 FX_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void Sally_DragSkillScrollbar(TPData *tp) {
    s32 pos;
    s32 len;
    s32 ftotal;
    s32 total;
    s32 rest;
    s32 bot;
    TPData d;
    s32 q;
    s32 frest;
    s32 top;
    s32 i;

    if (data_ov112_020e7afc.n <= data_ov112_020e7afc.vis) {
        return;
    }
    Sound_PlaySe(0x66);
    total = data_ov112_020e75a4[data_ov112_020e7afc.n];
    len   = FX_Mul(FX_Div(data_ov112_020e7afc.vis << 12, data_ov112_020e7afc.n << 12), 0x40);
    rest  = 0x40 - len;
    frest = rest << 12;
    q     = FX_Div(frest, data_ov112_020e7afc.n - data_ov112_020e7afc.vis);
    pos   = (s32) (((s64) q * data_ov112_020e7afc.cur + 0x800) >> 12) >> 12;

    data_ov112_020e7afc.pos = pos;
    top                     = pos + 0x38;
    bot                     = len + pos + 0x48;
    if (top > tp->y || tp->y > bot) {
        return;
    }
    data_ov112_020e7afc.drag = 1;
    ftotal                   = total << 12;
    for (;;) {
        Sally_RunFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&d) != 0);
        if (d.touch != 1) {
            break;
        }
        if (d.validity != 0) {
            continue;
        }
        data_ov112_020e7afc.pos = pos + (d.y - tp->y);
        if (data_ov112_020e7afc.pos <= 0) {
            data_ov112_020e7afc.pos = 0;
        }
        if (data_ov112_020e7afc.pos >= rest) {
            data_ov112_020e7afc.pos = rest;
        }
        data_ov112_020e87fc.scroll = FX_Mul(FX_Div(ftotal, frest), data_ov112_020e7afc.pos << 12) >> 12;
        data_ov112_020e7afc.cur    = 0;
        for (i = 0; i < data_ov112_020e7afc.n; i++) {
            if (data_ov112_020e87fc.scroll > data_ov112_020e75a4[i + 3]) {
                break;
            }
            data_ov112_020e7afc.cur++;
        }
        Sally_RedrawSkillRowNames(1, 0);
        data_ov112_020e7afc.moved = 1;
    }
    data_ov112_020e7afc.moved = 1;
    if (data_ov112_020e757c[data_ov112_020e7afc.cur] <= data_ov112_020e87fc.scroll) {
        do {
            Sally_RunFrame();
            data_ov112_020e87fc.scroll += 4;
        } while (data_ov112_020e87fc.scroll < data_ov112_020e75a4[data_ov112_020e7afc.cur + 2]);
        data_ov112_020e87fc.scroll = data_ov112_020e75a4[data_ov112_020e7afc.cur + 2];
    } else {
        do {
            Sally_RunFrame();
            data_ov112_020e87fc.scroll -= 4;
        } while (data_ov112_020e87fc.scroll > data_ov112_020e75a4[data_ov112_020e7afc.cur + 3]);
        data_ov112_020e87fc.scroll = data_ov112_020e75a4[data_ov112_020e7afc.cur + 3];
        data_ov112_020e7afc.cur    = data_ov112_020e7afc.cur + 1;
    }
    Sally_RedrawSkillRowNames(1, 0);
    data_ov112_020e7afc.drag  = 0;
    data_ov112_020e7afc.moved = 0;
}
