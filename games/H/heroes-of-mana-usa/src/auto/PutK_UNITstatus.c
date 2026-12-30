/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 unk_0;
    u8 pad4[0xb - 4];
    u8 unk_B;
    u32 attr;
    u8 pad10[0x3e - 0x10];
    u8 flags3E;
    u8 pad3f[0x6c - 0x3f];
    void *callback;
    u8 pad70[2];
    u16 unitNo;
} IconSprite;

extern MessageSystem *gMessage;
extern DisplayWork *gDisplay;
typedef struct {
    u32 bits;
    u8 pad[0x110 - 4];
} UnitEffectBits;
extern UnitEffectBits gUnitCariStBits[];
extern u8 gRaceIconTable[];
extern u8 data_ov003_020ab040[];
extern u8 gCariStIconTable[];

extern void DeleteUnitStatusParam(s32 screen);
extern void EndMessageScreenForDS(s32 screen);
extern void deleteUPDOWNIcon(void);
extern void InitMessageScreenForDS(s32 screen);
extern void MessageFramePutWriteSub(s32 a, s32 screen);
extern void SetCameraObject(Unit *unit, s32 a);
extern void changePutModeP_Obj(Unit *unit, s32 a);
extern void SelectUnitInAreaMap(void);
extern void ChangeSelObjIcon(void);
extern void deleteComObjByComno(void *sprite, s32 no);
extern void ReleaseKaoGraCommonSub(void *screen);
extern s32 getNameString(s32 a, s32 b, s32 *out);
extern void PutStringByObj(s32 a, s32 b, s32 c, s32 d, s32 unit, s32 f, s32 battle2, s32 h, s32 i, s32 j, s32 k);
extern void OS_FreeToHeap(s32 a, s32 b, s32 c);
extern s32 CanPutMagicIcon(Unit *unit, void *block);
extern IconSprite *MagicIcomPut(void);
extern IconSprite *InShipIcomPut(void);
extern IconSprite *SetStatusIcon(s32 a, s32 b, s32 c, s32 d, s32 unit, s32 f, s32 battle2, void *h, s32 i, s32 j);
extern s32 GetHowManyCariSt(u32 raceIcon);
extern s32 GetNoCariStByJunban(u32 raceIcon, s32 r);
extern void changePatBySync(void);
extern void SetUpUnitSymbol(s32 a, s32 b, s32 c, s32 d, s32 unit, s32 f, s32 battle2);
extern void SetUnitConditionHpKazu(s32 raceIcon);
extern IconSprite *SetKazuByObj(s32 a, s32 b, s32 c, s32 d, s32 unit, s32 f, s32 battle2, s32 h);
extern void SetNow3Dhata(u32 sel);
extern void deleteHataIcon(void);

void PutK_UNITstatus(s32 screen) {
    s32 nameLength;
    s32 result;
    s32 hp;
    IconSprite *sprite;
    BattleState *battle;
    u32 unitNo;
    DeleteUnitStatusParam(screen);
    EndMessageScreenForDS(screen);
    deleteUPDOWNIcon();
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0xe000) | 0x2000;
    *(volatile u16 *) REG_WIN0H_ADDR   = 0x80;
    *(volatile u16 *) REG_WIN0V_ADDR   = 0xbf;
    *(volatile u16 *) REG_WININ_ADDR   = (*(volatile u16 *) REG_WININ_ADDR & ~0x3f) | 0x3d;
    *(volatile u16 *) REG_WINOUT_ADDR  = (*(volatile u16 *) REG_WINOUT_ADDR & ~0x3f) | 0x3f;
    InitMessageScreenForDS(screen);
    MessageFramePutWriteSub(4, screen);
    if (gBattle->unk_20_15) {
        gBattle->unk_20_15 = 0;
    } else {
        SetCameraObject(&gUnits[gBattle->selectedUnit], 1);
    }
    changePutModeP_Obj(&gUnits[gBattle->selectedUnit], 1);
    SelectUnitInAreaMap();
    ChangeSelObjIcon();
    deleteComObjByComno((u8 *) gBattle + 0x38c + 0x400, 0xffb6);
    deleteComObjByComno((u8 *) gBattle + 0x38c + 0x400, 0xffb7);
    deleteComObjByComno((u8 *) gBattle + 0x38c + 0x400, 0xffb8);
    ReleaseKaoGraCommonSub(gBattle->faceGfx);
    gBattle->faceGfx   = 0;
    result             = getNameString(2, gUnitStatusPtrs[gBattle->selectedUnit].status->unitId, &nameLength);
    gMessage->useFontB = 1;
    PutStringByObj(result, result + nameLength, 0, 0x11c, 3, screen, 1, 0, 0, 1, 0);
    gMessage->useFontB = 0;
    if (result != 0) {
        OS_FreeToHeap(0, -1, result);
    }
    {
        u8 *block = *(u8 **) &gDisplay + screen * 0x4b0 + 0x500;
        hp        = *(u16 *) (block + 0x6c);
        if (CanPutMagicIcon(&gUnits[gBattle->selectedUnit], block) == 1) {
            sprite = MagicIcomPut();
            sprite->attr |= 0x1000000;
            sprite->unk_0 += 0x40;
        }
    }
    {
        Unit *unit = &gUnits[gBattle->selectedUnit];
        if (unit->isShip && unit->isMine && unit->anchorState == 2) {
            sprite = InShipIcomPut();
            sprite->attr |= 0x1000000;
            sprite->unk_0 += 0x40;
        }
    }
    {
        u8 raceIcon = gRaceIconTable[gGameData->unitParams[gUnitStatusPtrs[gBattle->selectedUnit].status->unitId].type];
        if (raceIcon != 0) {
            sprite = SetStatusIcon(0xffb8, raceIcon, 0x106, 0x19, hp, 0, 0, (u8 *) gBattle + 0x38c + 0x400,
                                   gBattle->iconObjData0, screen);
            sprite->attr |= 0x1000000;
            sprite->flags3E |= 0x80;
        }
    }
    sprite = SetStatusIcon(
        0xffb8, data_ov003_020ab040[gGameData->unitParams[gUnitStatusPtrs[gBattle->selectedUnit].status->unitId].unk_8_21],
        0x106, 0x29, hp, 0, 0, (u8 *) gBattle + 0x38c + 0x400, gBattle->iconObjData0, screen);
    sprite->attr |= 0x1000000;
    sprite->flags3E |= 0x80;
    if (gUnitCariStBits[gBattle->selectedUnit].bits & 0x7fff) {
        BattleState *battle2;
        s32 count = GetHowManyCariSt(gUnitCariStBits[gBattle->selectedUnit].bits & 0xffff);
        s32 turn;
        battle2      = gBattle;
        turn         = (battle2->frame >> 5) % count;
        result       = GetNoCariStByJunban(gUnitCariStBits[battle2->selectedUnit].bits & 0xffff, turn);
        sprite       = SetStatusIcon(0xffb8, gCariStIconTable[result], 0x128, 0x14, hp, 0, 0, (u8 *) gBattle + 0x38c + 0x400,
                                     gBattle->iconObjData0, screen);
        sprite->attr = (sprite->attr & ~0x3e0) | 0x1e0;
        sprite->callback = (void *) changePatBySync;
        sprite->unitNo   = gBattle->selectedUnit;
        sprite->attr |= 0x1000000;
        sprite->flags3E |= 0x80;
    }
    SetUpUnitSymbol(0xffb8, 0x129, 0x32, screen, gUnitStatusPtrs[gBattle->selectedUnit].status->unitId, 0, 0);
    SetUnitConditionHpKazu(gUnitStatusPtrs[gBattle->selectedUnit].status->hp);
    {
        UnitStatus *status = gUnitStatusPtrs[gBattle->selectedUnit].status;
        sprite = SetKazuByObj(status->attackBonus + (gGameData->attackParams[status->attackIds].bits_C >> 23), 0x130, 0x4a, 0,
                              0, 0, screen, 0);
    }
    sprite->unk_B |= 0x80;
    gBattle->unitInfoNumber = (UnitInfoSprite *) sprite;
    battle                  = gBattle;
    unitNo                  = battle->selectedUnit;
    if (gUnits[unitNo].isShip == 0 || battle->shipSelectDisabled == 0) {
        SetNow3Dhata(unitNo);
    } else {
        deleteHataIcon();
        gBattle->cursorType = 0;
    }
}
