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

extern G data_ov112_020ec9fc;
extern s32 data_ov112_020ec4a4[];
extern H data_ov112_020ed6fc;
extern s32 data_ov112_020ec47c[];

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

    if (data_ov112_020ec9fc.n <= data_ov112_020ec9fc.vis) {
        return;
    }
    Sound_PlaySe(0x66);
    total = data_ov112_020ec4a4[data_ov112_020ec9fc.n];
    len   = FX_Mul(FX_Div(data_ov112_020ec9fc.vis << 12, data_ov112_020ec9fc.n << 12), 0x40);
    rest  = 0x40 - len;
    frest = rest << 12;
    q     = FX_Div(frest, data_ov112_020ec9fc.n - data_ov112_020ec9fc.vis);
    pos   = (s32) (((s64) q * data_ov112_020ec9fc.cur + 0x800) >> 12) >> 12;

    data_ov112_020ec9fc.pos = pos;
    top                     = pos + 0x38;
    bot                     = len + pos + 0x48;
    if (top > tp->y || tp->y > bot) {
        return;
    }
    data_ov112_020ec9fc.drag = 1;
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
        data_ov112_020ec9fc.pos = pos + (d.y - tp->y);
        if (data_ov112_020ec9fc.pos <= 0) {
            data_ov112_020ec9fc.pos = 0;
        }
        if (data_ov112_020ec9fc.pos >= rest) {
            data_ov112_020ec9fc.pos = rest;
        }
        data_ov112_020ed6fc.scroll = FX_Mul(FX_Div(ftotal, frest), data_ov112_020ec9fc.pos << 12) >> 12;
        data_ov112_020ec9fc.cur    = 0;
        for (i = 0; i < data_ov112_020ec9fc.n; i++) {
            if (data_ov112_020ed6fc.scroll > data_ov112_020ec4a4[i + 3]) {
                break;
            }
            data_ov112_020ec9fc.cur++;
        }
        Sally_RedrawSkillRowNames(1, 0);
        data_ov112_020ec9fc.moved = 1;
    }
    data_ov112_020ec9fc.moved = 1;
    if (data_ov112_020ec47c[data_ov112_020ec9fc.cur] <= data_ov112_020ed6fc.scroll) {
        do {
            Sally_RunFrame();
            data_ov112_020ed6fc.scroll += 4;
        } while (data_ov112_020ed6fc.scroll < data_ov112_020ec4a4[data_ov112_020ec9fc.cur + 2]);
        data_ov112_020ed6fc.scroll = data_ov112_020ec4a4[data_ov112_020ec9fc.cur + 2];
    } else {
        do {
            Sally_RunFrame();
            data_ov112_020ed6fc.scroll -= 4;
        } while (data_ov112_020ed6fc.scroll > data_ov112_020ec4a4[data_ov112_020ec9fc.cur + 3]);
        data_ov112_020ed6fc.scroll = data_ov112_020ec4a4[data_ov112_020ec9fc.cur + 3];
        data_ov112_020ec9fc.cur    = data_ov112_020ec9fc.cur + 1;
    }
    Sally_RedrawSkillRowNames(1, 0);
    data_ov112_020ec9fc.drag  = 0;
    data_ov112_020ec9fc.moved = 0;
}
