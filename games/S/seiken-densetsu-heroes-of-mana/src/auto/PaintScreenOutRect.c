/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
typedef struct FillPoint {
    u8 x;
    u8 y;
    u16 flags;
} FillPoint;
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuCopy16(void *, void *, s32);
void MIi_CpuClear16(s16, void *, s32);
void checkPoint(void *, FillPoint *, s32 *);
void OS_Terminate(void);
void ComIcomPut(void *, s32, s32, s32);
void TensouOam(s32);
void MoveUnitAndAnime(s32, s32);
void VBlankIntrWaitInGame(void);
void deleteGetRECTIcon(void);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void ScenarioScriptMove(void);
void G2x_SetBlendBrightnessExt_(void *, s32, s32, s32, s32, s32);
void putMode2NormalP_Obj(void);
void putMode2SelectRect_Obj(void *);
void OS_FreeToHeap(u32, s32, void *);

void PaintScreenOutRect(void) {
    u8 *canvas;
    FillPoint *points;
    s32 count;
    s32 i;
    canvas = OS_AllocFromHeap(0, -1, 0x6000);
    MIi_CpuCopy16(gBattle->rectCanvas, canvas, 0x6000);
    points          = OS_AllocFromHeap(0, -1, 0x6000);
    count           = 4;
    points[0].x     = 0;
    points[0].y     = 0;
    points[0].flags = 2;
    points[1].x     = 0xFF;
    points[1].y     = 0;
    points[1].flags = 6;
    points[2].x     = 0xFF;
    points[2].y     = 0xBF;
    points[2].flags = 6;
    points[3].x     = 0;
    points[3].y     = 0xBF;
    points[3].flags = 2;
    while (count != 0) {
        checkPoint(canvas, points, &count);
        if (count > 0x17F7) {
            OS_Terminate();
        }
    }
    ComIcomPut(&gBattle->icons, -128, 0x180, 0);
    TensouOam(0);
    TensouOam(1);
    if (gBattle->isMultiplayer) {
        MoveUnitAndAnime(1, 0);
    }
    VBlankIntrWaitInGame();
    MIi_CpuCopy16(canvas, gBattle->rectCanvas, 0x6000);
    deleteGetRECTIcon();
    G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 2, 1, 0, 7);
    for (i = 0; i < 0x1E; i++) {
        ComIcomPut(&gBattle->icons, -128, 0x180, 0);
        TensouOam(0);
        TensouOam(1);
        if (gBattle->isMultiplayer) {
            MoveUnitAndAnime(1, 0);
            ScenarioScriptMove();
        }
        if (!gBattle->unk_4_16) {
            break;
        }
        VBlankIntrWaitInGame();
    }
    G2x_SetBlendBrightnessExt_((void *) REG_BLDCNT_ADDR, 0x10, 0xF, 0x10, 0, 0);
    putMode2NormalP_Obj();
    putMode2SelectRect_Obj(canvas);
    MIi_CpuClear16(0, gBattle->rectCanvas, 0x6000);
    if (canvas != NULL) {
        OS_FreeToHeap(0, -1, canvas);
    }
    if (points != NULL) {
        OS_FreeToHeap(0, -1, points);
    }
}
