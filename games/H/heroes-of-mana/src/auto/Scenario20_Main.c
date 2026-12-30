/* compiler: 2.0/sp1p5 -O2,p */
#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeOutAllWithMoveByCount(s32);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_PutEventTitle(s32, s32);
void WaitSyncUnit(s32);
void WaitSyncCounter(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void MessagePutAndWait(s32);
void EventDurringTitle(s32);
void SetTitleNameNo(s32);
void StopMovingGame(void);
void Routine_SetEvPos(s32);
void ObjSet(s32, s32, s32, s32);
void Routine_SaveGo(void);
void Routine_WorldMap2(s32);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_ScreenRGB_OFF(void);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
s32 GetUnitStatus(s32);
s32 checkCanSeeUnit(s32);
void GetHpOrResourceAndMax(s32, s32, s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_ShakeScreen(s32, s32);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
void MoveOnPlanTimer(void);
s32 GetPlanTimer(void);
void Routine_SetEvPosFadeIn(void);
void EndScriptRoutine(void);
void StartPictureEvent(s32);
void InitializeSiteOfAreaMap(void);
void PutOnePlanePicUP_LCD(s32);
void PutAreaMapUP_LCD(void);
void StockDataForRetry(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void TG_BattleRestart(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void SG_setParty(void);
void SG_judgeAdvantage(s32);
void MTG_SaveParaReset(void);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MTG_EndEvent(void);
void MTG_BattleStart(s32, s32);
void MTG_GameOver(s32, s32);
void Scenario20_UnlockMemoEntries(void);
void Scenario20_SetupLevelSettings(void);
void Scenario20_SetEnemyGroupAiMode(s32);
s32 Scenario20_GetEventDelayByLevel(void);
s32 Scenario20_GetLevelParam98(void);
s32 Scenario20_GetLevelParam9C(void);
void Scenario20_SetLevelFields6CTo78(void);
typedef struct {
    s32 v[7];
} Values7;
extern Values7 gScenario20PartyXTable;
extern Values7 gScenario20PartyZTable;

void Scenario20_Main(void) {
    Values7 partyX;
    Values7 partyZ;
    s32 unitHp;
    s32 unitHpMax;
    s32 found;
    s32 seenIndex;
    s32 i;
    s32 j;
    s32 j2;
    s32 j3;
    s32 j4;
    s32 j5;
    s32 j6;
    BattleState *scene;

    partyX    = gScenario20PartyXTable;
    partyZ    = gScenario20PartyZTable;
    seenIndex = 0;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x18);
                StartPictureEvent(0xC8);
                EventDurringTitle(0x7DB);
            /* fallthrough */
            case 0x7DB:
                MTG_BGM_FadeOutAndChange(7);
                Routine_WorldMap2(0x19);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(0x14, 0);
                MTG_BGM_FadeOutAndChange(0x20);
                Routine_KyotenChange(0x13);
                ObjSet_allclear();
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(5, 0x15, 0, 0);
                ObjSet(6, 0x15, 0, 0);
                ObjSet(7, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(0xA, 0x15, 0, 0);
                ObjSet(0xB, 0x15, 0, 0);
                j = 0;
                do {
                    ObjSet(j + 0xF00, 0x15, 0, 0);
                    j += 1;
                } while (j < 0xA);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x456, 0xDC);
                WaitSyncCounter(0xA);
                ObjSet(0, 1, 0xC8, 0);
                ObjSet(1, 1, 0xC8, 0);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(3, 1, 0xC8, 0);
                ObjSet(4, 1, 0xC8, 0);
                ObjSet(9, 1, 0xC8, 0);
                ObjSet(0, 0x17, 0, -2);
                ObjSet(1, 0x17, 0, -2);
                ObjSet(2, 0x17, 0, -2);
                ObjSet(3, 0x17, 0, -2);
                ObjSet(4, 0x17, 0, -2);
                ObjSet(9, 0x17, 0, -2);
                Routine_FadeInAllWithMoveByCount(0x3C);
                WaitSyncUnit(9);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x7E4);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, 0x2EE, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x5A, 0, 0x1E, 0xC, 0x672, -1, -1);
                WaitSyncCounter(0x3C);
                WaitSyncCounter(0x1E);
                j2 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j2 += 1;
                } while (j2 < 3);
                StockDataForRetry();
                EventDurringTitle(0x7D0);
            /* fallthrough */
            case 0x7D0:
                InitializeOtherKuniAndUnit();
                Scenario20_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x27);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario20_GetEventDelayByLevel();
                gBattle->scriptTime1 = Scenario20_GetLevelParam98();
                gBattle->scriptTime2 = Scenario20_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(1, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                Routine_SetEvPos(2);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(1, 0x14, 0, 0);
                ObjSet(0x21, 0x14, 0, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x27);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x27, 0x14);
                EventDurringTitle(0x7D1);
            /* fallthrough */
            case 0x7D1:
                if (GetUnitStatus(0) == 1) {
                    gBattle->step = 0x82E;
                } else if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x830;
                } else if (GetUnitStatus(1) == 1) {
                    gBattle->step = 0x7D9;
                } else if (GetUnitStatus(0x21) == 1) {
                    gBattle->step = 0x832;
                } else {
                    i = 0;
                    do {
                        if ((checkCanSeeUnit(i + 0xF0A) != 0) && (gBattle->scriptVar0 == 0)) {
                            seenIndex           = i;
                            found               = 1;
                            gBattle->scriptVar0 = 1;
                        }
                        i += 1;
                    } while (i < 9);
                    if ((checkCanSeeUnit(0x21) != 0) && (gBattle->scriptVar0 == 0)) {
                        found               = 1;
                        gBattle->scriptVar0 = 1;
                        seenIndex           = 0x64;
                    }
                    if (found == 1) {
                        found         = 0;
                        gBattle->step = 0x7D2;
                    } else {
                        scene = gBattle;
                        if ((GetPlanTimer() > (s32) scene->scriptTime0) && (scene->scriptVar1 == 0)) {
                            scene->scriptVar1 = 1;
                            gBattle->step     = 0x7D4;
                        } else {
                            GetHpOrResourceAndMax(1, &unitHp, &unitHpMax);
                            if ((unitHp < ((unitHpMax * 0x19) / 100)) && (gBattle->scriptVar2 == 0)) {
                                gBattle->scriptVar2 = 1;
                                gBattle->step       = 0x7D7;
                            } else {
                                Scenario20_SetLevelFields6CTo78();
                                if (gBattle->scriptVar0 == 0) {
                                    SG_judgeAdvantage(0x27);
                                } else {
                                    SG_judgeAdvantage(0x17);
                                }
                                gBattle->scriptAwake = 0;
                                OS_SleepThread(0);
                                gBattle->step = 0x7D1;
                            }
                        }
                    }
                }
                break;
            case 0x7D2:
                MTG_StartEvent();
                if (seenIndex == 0x64) {
                    CameraMoveAndWait(0x3C, 1, 0x21, 0, -1, 0x3D4, 0x10E);
                    WaitSyncCounter(0x1E);
                    MessagePutAndWait(0x7EF);
                    WaitSyncCounter(0xF);
                    WaitSyncCounter(0x3C);
                } else {
                    CameraMoveAndWait(0x3C, 1, seenIndex + 0xF0A, 0xE, -1, -1, -1);
                    WaitSyncCounter(0x1E);
                    MessagePutAndWait(0x7EE);
                    WaitSyncCounter(0xF);
                    WaitSyncCounter(0x3C);
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    WaitSyncCounter(0x1E);
                    ObjSet(0x21, 0x21, 1, 0);
                    CameraMoveAndWait(0x3C, 1, 0x21, 0, -1, 0x3D4, 0x10E);
                    WaitSyncCounter(0x3C);
                }
                j3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j3 += 1;
                } while (j3 < 3);
                WaitSyncCounter(0x3C);
                j4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j4 += 1;
                } while (j4 < 2);
                WaitSyncCounter(0x3C);
                TG_setObjDirection_withRelay(0x21, 4);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x2D);
                TG_setObjDirection_withRelay(0x21, 2);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x2D);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x5A);
                j5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j5 += 1;
                } while (j5 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x21, 0, -1, 0x41A, 0xBE);
                WaitSyncCounter(0x1E);
                MTG_BGM_FadeOutAndChange(0x17);
                ObjSet(0x21, 0x21, 2, 0);
                MoveOnPlanTimer();
                EventDurringTitle(0x7D3);
            /* fallthrough */
            case 0x7D3:
                TG_BattleRestart(0x28, 0x14);
                gBattle->step = 0x7D1;
                break;
            case 0x7D4:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                ObjSet(0x21, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(3);
                WaitSyncCounter(0xA);
                Scenario20_SetEnemyGroupAiMode(3);
                ObjSet(0xF13, 0x21, 1, 0);
                ObjSet(0xF14, 0x21, 1, 0);
                ObjSet(0xF15, 0x21, 1, 0);
                MessagePutAndWait(0x7FD);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAllWithMoveByCount(0x14);
                CameraMoveAndWait(1, 1, 0xF13, 0, -1, 0x2EE, -1);
                WaitSyncCounter(0x1E);
                Routine_FadeInAllWithMoveByCount(0x14);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAllWithMoveByCount(0x14);
                CameraMoveAndWait(1, 1, 0xF14, 0, -1, 0x41A, -1);
                ObjSet(0xF14, 3, 4, 0);
                WaitSyncCounter(0x1E);
                Routine_FadeInAllWithMoveByCount(0x14);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAllWithMoveByCount(0x14);
                CameraMoveAndWait(1, 1, 0xF15, 0, -1, 0x2EE, -1);
                ObjSet(0xF15, 3, 2, 0);
                WaitSyncCounter(0x1E);
                Routine_FadeInAllWithMoveByCount(0x14);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAllWithMoveByCount(0x14);
                CameraMoveAndWait(1, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_FadeInAllWithMoveByCount(0x14);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(0x21, 0x21, 2, 0);
                ObjSet(0xF13, 0x21, 2, 0);
                ObjSet(0xF14, 0x21, 2, 0);
                ObjSet(0xF15, 0x21, 2, 0);
                EventDurringTitle(0x7D5);
            /* fallthrough */
            case 0x7D5:
                MTG_EndEvent();
                gBattle->step = 0x7D1;
                break;
            case 0x7D7:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(1, 0xE, 0xA, 0);
                ObjSet(1, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x7FF);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                ObjSet(1, 0xE, 0, 0);
                ObjSet(1, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                MoveOnPlanTimer();
                EventDurringTitle(0x7D8);
            /* fallthrough */
            case 0x7D8:
                MTG_EndEvent();
                gBattle->step = 0x7D1;
                break;
            case 0x7D9:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 1, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x802);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                MTG_GameOver(0x14, 0x7D0);
                EventDurringTitle(0x82E);
            case 0x82E:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x807);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x82F);
            case 0x82F:
                MTG_GameOver(0x14, 0x7D0);
                EventDurringTitle(0x830);
            case 0x830:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x80C);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x831);
            case 0x831:
                MTG_GameOver(0x14, 0x7D0);
                EventDurringTitle(0x832);
            /* fallthrough */
            case 0x832:
                MTG_StartEvent();
                ObjSet(0x21, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x21, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0x21, 0xE, 0xA, 0);
                ObjSet(0x21, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x811);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(0x14);
                MTG_BGM_FadeOutAndChange(0x20);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x1D, 0xD, 0x3E8, 0x294, 0xF0);
                ObjSet(0x21, 0xE, 0xA, 0);
                ObjSet(0x21, 0x1B, 1, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(0x21, 5);
                WaitSyncCounter(0x3C);
                Routine_SoundEffect(0x283);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1F, 0x1F, 0x1F, 0x14);
                Routine_ScreenRGB_alpha(0x1F, 0x1F, 0x14);
                WaitSyncCounter(0x1E);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1F, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x1E);
                j6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j6 += 1;
                } while (j6 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, 0x20, 0xA, -1, -1, 0xBE);
                Routine_ShakeScreen(0, 0);
                Routine_StopSoundEffect(0x275, 0x1E);
                WaitSyncCounter(0x3C);
                SetAikyoEffectWithXYZ(0xA9, 0, 0, 0, 0xCB2, 0x258, 0x41A);
                Routine_SoundEffect(0x283);
                WaitSyncCounter(0x32);
                Routine_SoundEffect(0x288);
                WaitSyncCounter(0x64);
                Routine_FadeOutAllWithMoveByCount(0x1E);
                MTG_BGM_FadeOutAndChange(0xC);
                StartPictureEvent(0xC9);
                ObjSet(0x21, 0x21, 2, 0);
                SetTitleNameNo(0x28);
                Scenario20_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x833);
                Routine_SaveGo();
                EventDurringTitle(0x833);
            case 0x833:
                gBattle->nextScenarioNo = 0x15;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
