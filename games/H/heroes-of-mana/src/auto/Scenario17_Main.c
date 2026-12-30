/* compiler: 2.0/sp1p5 -flag no-opt_loop_invariants */
#include "game_state.h"
#include "m2c.h"

void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
void GetHpOrResourceAndMax(s32, s32, s32);
s32 GetPlanTimer(void);
s32 GetUnitStatus(s32);
void HpBar_Status_IconOFF(void);
void HpBar_Status_IconON(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_EndEvent(void);
void MTG_SaveParaReset(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MessagePutAndWait(s32);
void MoveOnPlanTimer(void);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutOnePlanePicUP_LCD(s32);
void ReleaseRetryData(void);
void Routine_BGMvolChange(s32, s32);
void Routine_CameraFree(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_KyotenChange(s32);
void Routine_SaveGo(void);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_SoundEffect(s32);
void Routine_WorldMap2(s32);
void SG_judgeAdvantage(s32);
void SG_setParty(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetPlanTimer(s32);
void SetTitleNameNo(s32);
void SetUpSallyForCharNo(s32, s32);
void ShipUnitSelCanOrNot(s32);
void SiteSwitching(s32);
void StartPictureEvent(s32);
void StockDataForRetry(void);
void TG_BattleRestart(s32, s32);
void TG_eventTitle(s32);
void TG_objLookObj_withRelay(s32, s32);
void TG_partyLookObj_withRelay(s32);
void TG_setElementsBeforeWorldmap(s32);
void TG_setObjDirection_withRelay(s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void cameraTargetIconON(void);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void Scenario17_SetupLevelSettings(void);
void Scenario17_SetEnemyGroupAiMode(s32);
s32 Scenario17_GetLevelParam94(void);
s32 Scenario17_GetLevelParam98(void);
s32 Scenario17_GetLevelParam9C(void);
void Scenario17_SetLevelFields6CTo78(void);
void Scenario17_UnlockMemoEntries(void);
void Scenario17_GameOverUnit0Lost(void);
void Scenario17_GameOverUnit11Lost(void);
void Scenario17_GameOverUnit14Lost(void);
void Scenario17_SpawnEventGroup(s32);
void Scenario17_RemoveUnitGroup(s32);
void Scenario17_TalkUnit6Alert(void);
typedef struct {
    s32 v[10];
} Values10;
extern Values10 gScenario17MemberPosTable;

void Scenario17_Main(void) {
    s32 unitHp;
    s32 unitHpMax;
    s32 mx;
    s32 *unused;
    s32 i;
    s32 posIndex;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 j;
    s32 k;
    void *unused2;
    BattleState *scene;
    void *unused3;
    Values10 memberPos;
    Values10 memberPosTable;

    memberPosTable = gScenario17MemberPosTable;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x14);
                SetTitleNameNo(0x21);
                WaitSyncCounter(0x10);
                TG_eventTitle(0x11);
                Routine_KyotenChange(0x10);
                WaitSyncCounter(0xA);
                ObjSet_allclear();
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0xA);
                StartPictureEvent(0xAA);
                EventDurringTitle(0x6A9);
            /* fallthrough */
            case 0x6A9:
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x15);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x1F);
                StartPictureEvent(0xAB);
                WaitSyncCounter(0x40);
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(0x1E, 0, 0x1E, 0x1F, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x6B9);
                WaitSyncCounter(0x20);
                TG_setObjDirection_withRelay(1, 3);
                TG_setObjDirection_withRelay(1, 4);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x30);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                Scenario17_SpawnEventGroup(2);
                ObjSet(0xF0A, 7, 0x1E, 0x1F);
                ObjSet(0xF0B, 7, 0x20, 0x1F);
                TG_setObjDirection_withRelay(0xF0A, 0);
                TG_setObjDirection_withRelay(0xF0B, 0);
                WaitSyncCounter(0x10);
                k = 0;
                do {
                    CameraMove(0x30, 1, k + 0xF0A, 0, -1, -1, -1);
                    WaitSyncCounter(0x60);
                    k += 1;
                } while (k < 2);
                TG_partyLookObj_withRelay(0xF0A);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(0xF0B);
                WaitSyncCounter(0x20);
                Scenario17_SpawnEventGroup(1);
                WaitSyncCounter(0x10);
                ObjSet(0xF09, 7, 0x1F, 0x1E);
                CameraMoveAndWait(0x30, 0, 0x1F, 0x1F, -1, -1, -1);
                WaitSyncCounter(0x80);
                TG_partyLookObj_withRelay(0xF09);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x6C2);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMove(0x1E, 0, 0x1E, 0x1F, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                Routine_SoundEffect(0x27B);
                WaitSyncCounter(2);
                Routine_SoundEffect(0x27B);
                WaitSyncCounter(2);
                Routine_SoundEffect(0x27B);
                WaitSyncCounter(8);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(8);
                TG_objLookObj_withRelay(0, 4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_setObjDirection_withRelay(0, 4);
                WaitSyncCounter(2);
                WaitSyncCounter(2);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(4, 2);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 4);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(4, 2);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(2, 0xF09);
                WaitSyncCounter(2);
                TG_objLookObj_withRelay(4, 0xF09);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                Scenario17_RemoveUnitGroup(1);
                Scenario17_RemoveUnitGroup(2);
                WaitSyncCounter(0xA0);
                TG_objLookObj_withRelay(3, 4);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                CameraMoveAndWait(0x40, 1, 4, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                TG_partyLookObj_withRelay(4);
                TG_setObjDirection_withRelay(4, 4);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                TG_partyLookObj_withRelay(6);
                TG_setObjDirection_withRelay(6, 0);
                WaitSyncCounter(0x90);
                ObjSet(6, 1, 0x64, 0);
                ObjSet(6, 0x1A, 1, 0);
                ObjSet(6, 0x17, 0, -1);
                WaitSyncUnit(6);
                ObjSet(6, 0x1A, 0, 0);
                ObjSet(6, 2, 0, 0);
                WaitSyncCounter(0x40);
                StockDataForRetry();
                EventDurringTitle(0x6A4);
            /* fallthrough */
            case 0x6A4:
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x28);
                InitializeSiteOfAreaMap();
                MTG_SaveParaReset();
                ObjSet_allclear();
                gBattle->scriptTime0 = Scenario17_GetLevelParam94();
                gBattle->scriptTime1 = Scenario17_GetLevelParam98();
                gBattle->scriptTime2 = Scenario17_GetLevelParam9C();
                InitializeOtherKuniAndUnit();
                Scenario17_SetupLevelSettings();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(6, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                Routine_SetEvPos(2);
                Routine_SetEvPos(3);
                Routine_SetEvPos(4);
                Routine_SetEvPos(6);
                ObjSet(0x34, 6, 0x82, 0);
                KuniNameSet(1, 3);
                WaitSyncCounter(0xA);
                PutAreaMapUP_LCD();
                j         = 0;
                memberPos = memberPosTable;
                posIndex  = 0;
                do {
                    if (GetUnitStatus(j) == 2) {

                        ObjSet(j, 7, memberPos.v[posIndex], memberPos.v[posIndex + 1]);
                        posIndex += 2;
                    }
                    j += 1;
                } while (j < 0xB);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(6, 0x14, 0, 0);
                mx = 0xBE;
                CameraMove(0x20, 1, 0, 0, 0x3E8, 0x2EE, mx);
                ShipUnitSelCanOrNot(1);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0xF);
                Routine_FadeInAll();
                SetPlanTimer(0);
                MoveOnPlanTimer();
                MTG_BattleStart(0x21, 0x11);
                EventDurringTitle(0x6AE);
            /* fallthrough */
            case 0x6AE:
                GetHpOrResourceAndMax(6, &unitHp, &unitHpMax);
                mx = unitHpMax;
                if (checkRectPosUnit(0, 0x13, 0xC, 0x16, 0xE) != 0) {
                    gBattle->step = 0x6C2;
                } else {
                    scene = gBattle;
                    if ((GetPlanTimer() >= scene->scriptTime1) && (scene->scriptVar0 == 0)) {
                        scene->step = 0x6B8;
                    } else {
                        if ((GetUnitStatus(0) == 1) || (GetUnitStatus(0) == 0)) {
                            Scenario17_GameOverUnit0Lost();
                        } else if ((GetUnitStatus(0xB) == 1) || (GetUnitStatus(0xB) == 0)) {
                            Scenario17_GameOverUnit11Lost();
                        } else if (GetUnitStatus(6) == 1) {
                            Scenario17_GameOverUnit14Lost();
                        }
                        if ((unitHp <= (mx >> 2)) && (gBattle->scriptVar1 == 0)) {
                            Scenario17_TalkUnit6Alert();
                            gBattle->scriptVar1 = 1;
                            MoveOnPlanTimer();
                            gBattle->scriptAwake = 0;
                            OS_SleepThread(0);
                            gBattle->step = 0x6AE;
                        } else {
                            SG_judgeAdvantage(0xF);
                            Scenario17_SetLevelFields6CTo78();
                            gBattle->scriptAwake = 0;
                            OS_SleepThread(0);
                            gBattle->step = 0x6AE;
                        }
                    }
                }
                break;
            case 0x6B8:
                MTG_StartEvent();
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(5);
                i = 0;
                do {
                    ObjSet(i + 0xF11, 0x21, 1, 0);
                    CameraMoveAndWait(0x28, 1, i + 0xF11, 0, 0x3E8, 0x2EE, 0xBE);
                    WaitSyncCounter(0x80);
                    i += 1;
                } while (i < 2);
                TG_objLookObj_withRelay(6, 0xF11);
                CameraMoveAndWait(0x28, 1, 6, 0, -1, -1, -1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x6F4);
                WaitSyncCounter(0x20);
                i2 = 0;
                do {
                    ObjSet(i2 + 0xF11, 0x21, 2, 0);
                    i2 += 1;
                } while (i2 < 2);
                gBattle->scriptVar0 = 1;
                MoveOnPlanTimer();
                MTG_EndEvent();
                gBattle->step = 0x6AE;
                break;
            case 0x6C2:
                MTG_StartEvent();
                i3 = 0;
                do {
                    if (GetUnitStatus(i3 + 0xF09) == 3) {
                        ObjSet(i3 + 0xF09, 0x15, 1, 0);
                    }
                    i3 += 1;
                } while (i3 < 0xA);
                ObjSet(0xF11, 0x15, 1, 0);
                ObjSet(0xF12, 0x15, 1, 0);
                ObjSet(0xF21, 0x15, 1, 0);
                TG_objLookObj_withRelay(0, 0x34);
                CameraMoveAndWait(0x40, 1, 0x34, 0, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0x20);
                MessagePutAndWait(0x6D6);
                WaitSyncCounter(0x20);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x40);
                CameraMove(0x40, 0, 0x15, 0xD, -1, -1, -1);
                Routine_SetEvPos(7);
                ObjSet(0x28, 0x24, 0, 0);
                ObjSet(0x28, 0x26, 0, 0);
                ObjSet(0x28, 0x12, 0, 0);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xA7, 0x28, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(-1, -1);
                ObjSet(0x28, 0x26, 1, 0);
                ObjSet(0x28, 0x13, 0, 0);
                TG_objLookObj_withRelay(0, 0x28);
                WaitSyncCounter(0x80);
                TG_objLookObj_withRelay(0x28, 0);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                ObjSet(0x28, 0x15, 1, 0);
                WaitSyncCounter(0x20);
                CameraMoveAndWait(0x40, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x80);
                Routine_BGMvolChange(0, 0x40);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MTG_BGM_FadeOutAndChange(0x1F);
                Routine_SetEvPos(9);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(8);
                TG_partyLookObj_withRelay(0x20);
                CameraMoveAndWait(0x20, 1, 0x20, 0, -1, -1, -1);
                ObjSet(0x20, 0x21, 1, 0);
                i4 = 0;
                do {
                    ObjSet(i4 + 0xF13, 0x21, 1, 0);
                    i4 += 1;
                } while (i4 < 0xE);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x10);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                CameraMoveAndWait(0x20, 1, 0, 0, -1, -1, -1);
                ObjSet(0x20, 0x21, 2, 0);
                i5 = 0;
                do {
                    ObjSet(i5 + 0xF13, 0x21, 2, 0);
                    i5 += 1;
                } while (i5 < 0xE);
                KuniNameSet(1, 8);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x12);
                SetPlanTimer(0);
                MoveOnPlanTimer();
                gBattle->scriptVar2 = 1;
                TG_BattleRestart(0x22, 0x11);
                EventDurringTitle(0x6CC);
            /* fallthrough */
            case 0x6CC:
                GetHpOrResourceAndMax(6, &unitHp, &unitHpMax);
                mx = unitHpMax;
                if (GetUnitStatus(0x20) == 1) {
                    gBattle->step = 0x6D6;
                } else {
                    if ((GetUnitStatus(0) == 1) || (GetUnitStatus(0) == 0)) {
                        Scenario17_GameOverUnit0Lost();
                    } else if ((GetUnitStatus(0xB) == 1) || (GetUnitStatus(0xB) == 0)) {
                        Scenario17_GameOverUnit11Lost();
                    } else if (GetUnitStatus(6) == 1) {
                        Scenario17_GameOverUnit14Lost();
                    }
                    if ((unitHp <= (mx >> 2)) && (gBattle->scriptVar1 == 0)) {
                        Scenario17_TalkUnit6Alert();
                        gBattle->scriptVar1  = 1;
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x6CC;
                    } else {
                        if (GetPlanTimer() >= gBattle->scriptTime2) {
                            Scenario17_SetEnemyGroupAiMode(3);
                            ObjSet(0x20, 0x19, 0x35, 0);
                        }
                        SG_judgeAdvantage(0x12);
                        Scenario17_SetLevelFields6CTo78();
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x6CC;
                    }
                }
                break;
            case 0x6D6:
                MTG_StartEvent();
                CameraMoveAndWait(0x40, 1, 0x20, 0, -1, -1, -1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(0x6F6);
                WaitSyncCounter(0x10);
                MTG_StartLastEvent(0x11);
                MTG_BGM_FadeOutAndChange(9);
                StartPictureEvent(0xAC);
                Routine_KyotenChange(0x10);
                ObjSet_allclear();
                Routine_SetEvPosMode(0);
                Routine_SetEvPos(0xB);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0, 0xE, 0xA, 0);
                ObjSet(0, 0x1B, 1, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAllByCount(0x60);
                WaitSyncCounter(0xF0);
                ObjSet(1, 0xB, 0xD, 0);
                WaitSyncUnit(1);
                WaitSyncCounter(0xC0);
                MessagePutAndWait(0x6EA);
                WaitSyncCounter(0xA0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                TG_objLookObj_withRelay(2, 1);
                WaitSyncCounter(0x10);
                TG_objLookObj_withRelay(1, 2);
                WaitSyncCounter(0x40);
                TG_objLookObj_withRelay(2, 0);
                WaitSyncCounter(2);
                TG_objLookObj_withRelay(1, 0);
                WaitSyncCounter(0x20);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x80);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x40);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x60);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(1, 1, 0xC8, 0);
                ObjSet(2, 0xB, 0x13, 0);
                WaitSyncCounter(0x20);
                ObjSet(1, 0xB, 0x13, 0);
                WaitSyncUnit(1);
                ObjSet(2, 2, 0xC8, 0);
                ObjSet(1, 2, 0xC8, 0);
                WaitSyncCounter(0x60);
                Routine_FadeOutAllByCount(0x80);
                ObjSet(0, 0x1B, 0, 0);
                Scenario17_UnlockMemoEntries();
                SetTitleNameNo(0x22);
                TG_setElementsBeforeWorldmap(0x11);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x707);
                Routine_SaveGo();
                EventDurringTitle(0x707);
            case 0x707:
                ShipUnitSelCanOrNot(0);
                SiteSwitching(0);
                Routine_CameraFree();
                cameraTargetIconON();
                HpBar_Status_IconON();
                gBattle->nextScenarioNo = 0x12;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
