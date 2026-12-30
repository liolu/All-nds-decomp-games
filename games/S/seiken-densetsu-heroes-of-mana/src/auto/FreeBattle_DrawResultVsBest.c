/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad0 : 2;
    u32 c : 10;
    u32 b : 10;
    u32 a : 10;
    u32 f4;
    u32 f8;
    u32 e : 14;
    u32 d : 14;
    u32 padC : 4;
    u32 g : 14;
    u32 f : 8;
    u32 h : 8;
    u32 pad10 : 2;
} Rec;

s32 FreeBattle_DrawNumberBg(u32, s32, s32, s32, s32, s32, s32);
Rec *FreeBattle_FindRecordByMapId(u32);
void FreeBattle_DrawTimeHms(s32, s32, u32, u32, u32, s32);
extern Rec *data_ov120_020ef168;
extern s32 data_ov120_020ef63c[];

void FreeBattle_DrawResultVsBest(s32 arg0, s32 arg1) {
    Rec *p;
    Rec *q;

    u32 t;
    u32 h;
    u32 m;

    p                      = data_ov120_020ef168;
    data_ov120_020ef63c[3] = 0x5A0;
    t                      = p->f4;
    m                      = t / 60;
    FreeBattle_DrawTimeHms(0x14, arg0 + 9, t / 3600 / 60, t / 3600 % 60, m % 60, arg1);
    FreeBattle_DrawNumberBg(p->a, 0x18, arg0 + 0xF, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(p->b, 0x18, arg0 + 0x15, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(p->c, 0x18, arg0 + 0x1B, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(p->d, 0x17, arg0 + 0x21, 4, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(p->e, 0x17, arg0 + 0x27, 4, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(p->f, 0x18, arg0 + 0x2D, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(p->g, 0x17, arg0 + 0x33, 4, 1, arg1, 0x380);
    q = FreeBattle_FindRecordByMapId(data_ov120_020ef168->h);
    if (q == NULL) {
        FreeBattle_DrawTimeHms(4, arg0 + 9, 0, 0, 0, arg1);
        FreeBattle_DrawNumberBg(0, 8, arg0 + 0xF, 3, 1, arg1, 0x380);
        FreeBattle_DrawNumberBg(0, 8, arg0 + 0x15, 3, 1, arg1, 0x380);
        FreeBattle_DrawNumberBg(0, 8, arg0 + 0x1B, 3, 1, arg1, 0x380);
        FreeBattle_DrawNumberBg(0, 7, arg0 + 0x21, 4, 1, arg1, 0x380);
        FreeBattle_DrawNumberBg(0, 7, arg0 + 0x27, 4, 1, arg1, 0x380);
        FreeBattle_DrawNumberBg(0, 8, arg0 + 0x2D, 3, 1, arg1, 0x380);
        FreeBattle_DrawNumberBg(0, 7, arg0 + 0x33, 4, 1, arg1, 0x380);
        return;
    }
    FreeBattle_DrawTimeHms(4, arg0 + 9, q->f4 / 3600 / 60, q->f4 / 3600 % 60, q->f4 / 60 % 60, arg1);
    FreeBattle_DrawNumberBg(q->a, 8, arg0 + 0xF, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(q->b, 8, arg0 + 0x15, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(q->c, 8, arg0 + 0x1B, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(q->d, 7, arg0 + 0x21, 4, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(q->e, 7, arg0 + 0x27, 4, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(q->f, 8, arg0 + 0x2D, 3, 1, arg1, 0x380);
    FreeBattle_DrawNumberBg(q->g, 7, arg0 + 0x33, 4, 1, arg1, 0x380);
}
