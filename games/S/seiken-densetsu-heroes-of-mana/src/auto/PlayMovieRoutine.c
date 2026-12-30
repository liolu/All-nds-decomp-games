/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Ship {
    u32 w0;
    u32 w4;
    u32 pad23 : 23;
    u32 sh : 4;
    u32 rest : 5;
    u8 pad[0x110 - 12];
} Ship;

typedef struct R {
    u32 w0;
    u32 pad18 : 18;
    u32 mov : 1;
    u32 pad8 : 7;
    u32 a : 4;
    u32 pad1 : 2;
    u32 idx : 7;
    u32 rest : 25;
    s32 wc;
    u32 pad28 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 rest2 : 2;
    u32 pad15 : 15;
    u32 g : 5;
    u32 rest3 : 12;
    u8 padA[0x28 - 0x18];
    s32 f28;
    s32 f2C;
    u8 padB[0x116 - 0x30];
    u16 f116;
    u8 padC[0x1D0 - 0x118];
    s32 f1D0;
} R;

void DeleteShisetuInShipByShisetu(u32, s32);
void MovieMoveGo(s32, s32);
void SetAikyoWaza(void *, s32);
void Sys_LoadOverlayByIndex(s32);
void Sys_UnloadOverlayByIndex(s32);
extern R *gBattle;
extern Ship gUnits[];
extern u32 gGodBeastAttackTable[];

s32 PlayMovieRoutine(s32 screen) {
    u8 facilityNo;
    Sys_LoadOverlayByIndex(0x15);
    gBattle->mov = 1;
    MovieMoveGo(gBattle->f28, gBattle->f2C);
    gBattle->mov = 0;
    Sys_UnloadOverlayByIndex(0x15);
    if (screen != 6) {
        return 0;
    }
    DeleteShisetuInShipByShisetu(gUnits[gBattle->idx].sh, 8);
    if ((gBattle->b29 == 0 || gBattle->b28 == 0) && (facilityNo = ((u8 *) gGodBeastAttackTable)[gBattle->a - 1]) != 0) {
        gBattle->f116 += 1;
        ((u16 *) ((u8 *) gUnits + 0x22))[gBattle->idx * 0x88] = gBattle->f116;
        SetAikyoWaza(&gUnits[gBattle->idx], facilityNo);
    }
    gBattle->g    = 0;
    gBattle->f1D0 = 0;
    gBattle->a    = 0;
    return 1;
}
