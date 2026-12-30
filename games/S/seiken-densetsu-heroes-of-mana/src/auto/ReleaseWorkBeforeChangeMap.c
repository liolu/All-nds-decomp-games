/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

s32 Sys_CheckHeapStub(s32, s32);
s32 ModelWorkInit();
s32 ResetTexPalMap();
s32 ObjTexGetInit();
s32 ReleaseTexGet();
s32 InitObjectETC();
s32 Initial_polygon_work();
s32 AreaMapRoll();
s32 ana_InitVRAM();
s32 SetFirstEyePosition();
s32 ReleaseWorkForMapChange();
s32 ana_InitDisplay3D();
s32 StopAllAikyoEffect(s32);
s32 CloseNowInputScMode();
extern s32 gMainHeap;

void ReleaseWorkBeforeChangeMap(s32 unused) {
    s32 mesState;

    StopAllAikyoEffect(unused);
    CloseNowInputScMode();
    ReleaseWorkForMapChange();
    mesState                   = 0;
    gBattle->mapOnBottomScreen = 0U;
    gBattle->bit               = 0;
    if (gBattle->mapOnBottomScreen != 0) {
        mesState = 1;
    }
    *(u16 *) REG_POWCNT_ADDR = (*(u16 *) REG_POWCNT_ADDR & ~0x8000) | (mesState << 0xF);
    ReleaseTexGet();
    ObjTexGetInit();
    SetFirstEyePosition();
    ResetTexPalMap();
    ana_InitVRAM();
    gBattle->sel = 0;
    ana_InitDisplay3D();
    ModelWorkInit();
    Initial_polygon_work();
    InitObjectETC();
    AreaMapRoll();
    Sys_CheckHeapStub(0, gMainHeap);
}
