#include "m2c.h"
typedef struct Rec {
    u32 a : 2;
    u32 c : 10;
    u32 b : 10;
    u32 a2 : 10;
    u32 t;
    u32 pad8;
    u32 d : 14;
    u32 e : 14;
    u32 pe : 4;
    u32 f : 14;
    u32 g : 8;
    u32 pg : 10;
} Rec;
typedef struct G {
    u8 pad[0x16];
    s16 h16;
} G;
extern G data_ov120_020f41f0;
extern u32 data_ov120_020f46bc[];
Rec *FreeBattle_GetRecord(s32);
u8 *FreeBattle_GetRankEntry(s32);
void FreeBattle_DrawPlayTime(s32, s32, u32, u32, u32, s32);
void FreeBattle_DrawBgNumber(s32, s32, s32, s32, s32, s32, s32);
void FreeBattle_DrawRankValue(s32, s32, s32, s32, s32);

void FreeBattle_DrawRecordDetails(s32 x, s32 fl) {
    Rec *r;
    u8 *p;
    r                      = FreeBattle_GetRecord(data_ov120_020f41f0.h16);
    p                      = FreeBattle_GetRankEntry(data_ov120_020f41f0.h16);
    data_ov120_020f46bc[3] = 0x5C8;
    FreeBattle_DrawPlayTime(0x10, x + 6, r->t / 3600 / 60, r->t / 3600 % 60, r->t / 60 % 60, fl);
    FreeBattle_DrawBgNumber(r->a2, 0x15, x + 9, 3, 1, fl, 0x380);
    FreeBattle_DrawBgNumber(r->b, 0x15, x + 0xC, 3, 1, fl, 0x380);
    FreeBattle_DrawBgNumber(r->c, 0x15, x + 0xF, 3, 1, fl, 0x380);
    FreeBattle_DrawBgNumber(r->e, 0x14, x + 0x12, 4, 1, fl, 0x380);
    FreeBattle_DrawBgNumber(r->d, 0x14, x + 0x15, 4, 1, fl, 0x380);
    FreeBattle_DrawBgNumber(r->g, 0x15, x + 0x18, 3, 1, fl, 0x380);
    FreeBattle_DrawBgNumber(r->f, 0x14, x + 0x1B, 4, 1, fl, 0x380);
    FreeBattle_DrawRankValue(0x19, x + 6, p[0], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 9, p[4], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 0xC, p[1], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 0xF, p[6], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 0x12, p[5], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 0x15, p[2], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 0x18, p[3], 0, fl);
    FreeBattle_DrawRankValue(0x19, x + 0x1B, p[8], 0, fl);
}
