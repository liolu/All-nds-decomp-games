/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SearchSetUpEventOccur(s32, s32);
void ReadUnitLogic(s32);
void SetUpSenarioScript(s32);
void ReleaseWorkBeforeChangeMap(void);
void SetTEST_Model(void);
void SetMapCanThere(void);
void SetCameraPoint(void);
void ClearPolWork(void);
void SetCheckMtx(void);
void CutAndMakePolygonType(s32);
void SetETC_TexAndPal(s32);
void Global2Local_ObjPara(void);
void SetUnitPos4VS(void);
void MIi_CpuClear16(s16, void *, s32);
void PutIconInit(s32, s32);
void SetCreateInShipPara(s32);
void ChangeKyotenNo(s32);

void ChangeGamenMode(void) {
    s32 i;
    s32 j;
    s32 ev;
    if (!gBattle->eventRunning) {
        ev = SearchSetUpEventOccur(gBattle->mapNo_u16, 0);
        if (ev != -1) {
            if (ev >= 50) {
                gBattle->isFreeBattle = 1;
            } else {
                gBattle->isFreeBattle = 0;
            }
            ReadUnitLogic(gBattle->isFreeBattle);
            SetUpSenarioScript(ev);
            return;
        }
    }
    gBattle->touchMode = 0;
    ReleaseWorkBeforeChangeMap();
    SetTEST_Model();
    SetMapCanThere();
    SetCameraPoint();
    ClearPolWork();
    SetCheckMtx();
    CutAndMakePolygonType(0);
    CutAndMakePolygonType(1);
    if (!gBattle->eventRunning) {
        if (gBattle->unk_1C_10) {
            SetETC_TexAndPal(1);
            Global2Local_ObjPara();
            gBattle->unk_1C_10 = 0;
        } else {
            SetUnitPos4VS();
        }
    } else {
        MIi_CpuClear16(0, gUnits, 0x4620);
        SetETC_TexAndPal(1);
    }
    PutIconInit(gBattle->mapOnBottomScreen != 0, 0);
    for (i = 0; i < 4; i++) {
        if (gGameData->nations[i].used && gGameData->nations[i].autoBuild) {
            SetCreateInShipPara(i);
        }
        for (j = 0; j < 12; j++) {
            gGameData->nations[i].hookOrder[j].hookUnitNo = 0x7f;
            gGameData->nations[i].hookOrder[j].occupied   = 0;
        }
    }
    ChangeKyotenNo(gBattle->mapNo_u16);
    gBattle->cameraMoveFrames = 1;
}
