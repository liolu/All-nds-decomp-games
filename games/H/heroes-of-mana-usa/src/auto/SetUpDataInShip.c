/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov109_state.h"

extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;
extern s32 gMainHeap;
void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void EndMessageScreenForDS(s32);
void ReleaseTexPaletteTrans(void);
void *ReadShipsFile(s32, s32, s32 *);
s32 OS_CheckHeap(s32, s32);
void OS_Terminate(void);
void ObjWorkInitialize(void);
void DeleteNoAnimeObj(void);
void deleteObjCharDataInVBlank(void);

void SetUpDataInShip(void) {
    s32 i;
    s32 sz;
    s32 r;
    gBattle->inShip      = 1;
    gMessage->scrollStep = 0;
    *(u32 *) REG_DISPCNT_ADDR &= ~0x1F00;
    *(u32 *) REG_DB_DISPCNT_ADDR &= ~0x1F00;
    gDisplay->mainPlaneMask = 0;
    gShipScreen             = OS_AllocFromHeap(0, -1, 0x3E8);
    MIi_CpuClear16(0, gShipScreen, 0x3E8);
    for (i = 0; i < 2; i++) {
        gShipScreen->mapBufferA_arr[i].unk_0 = OS_AllocFromHeap(0, -1, 0x800);
        MIi_CpuClear16(0, gShipScreen->mapBufferA_arr[i].unk_0, 0x800);
    }
    EndMessageScreenForDS(0);
    ReleaseTexPaletteTrans();
    gShipScreen->iconObjData = ReadShipsFile(3, 0, &sz);
    for (i = 0; i < 3; i++) {
        gShipScreen->unk_1C[i] = ReadShipsFile(3, i + 4, &sz);
    }
    gShipScreen->iconObjData2  = ReadShipsFile(3, 1, &sz);
    gShipScreen->iconObjData3  = ReadShipsFile(3, 2, &sz);
    gShipScreen->touchIconData = ReadShipsFile(3, 3, &sz);
    gShipScreen->pressedIcon   = 0xFFFF;
    gShipScreen->state         = 0;
    if (gBattle->godBeastNo != 0) {
        gShipScreen->state = 0xF;
    }
    r = OS_CheckHeap(0, gMainHeap);
    if (r == -1) {
        OS_Terminate();
    }
    ObjWorkInitialize();
    DeleteNoAnimeObj();
    gDisplay->vram          = 1;
    gDisplay->unk_608_0     = 1;
    gBattle->hpNumber       = 0;
    gBattle->unitInfoNumber = 0;
    deleteObjCharDataInVBlank();
    gShipScreen->exitFade = 0;
}
