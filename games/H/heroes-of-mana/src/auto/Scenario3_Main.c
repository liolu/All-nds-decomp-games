#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_PutEventTitle(s32, s32);
void WaitSyncUnit(s32);
void WaitSyncCounter(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void CameraMove(s32, s32, s32, s32, s32, s32, s32);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void EventDurringTitle(s32);
void SetTitleNameNo(s32);
void StopMovingGame(void);
void Routine_SetEvPos(s32);
void UnitSelCanOrNot(s32, s32);
void ShipUnitSelCanOrNot(s32);
void SetShisetuLevel(s32, s32);
void ObjSet(s32, s32, s32, s32);
void Routine_SaveGo(void);
void Routine_WorldMap2(s32);
void Routine_SoundEffect(s32);
void Routine_DownLCD_Is3DMap(void);
s32 GetUnitStatus(s32);
s32 GetUnitStatusRect(s32, s32);
s32 checkCanSeeUnit(s32);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
s32 GetPlanTimer(void);
void EndScriptRoutine(void);
void StartMovie(s32);
void StartPictureEvent(s32);
void InitializeSiteOfAreaMap(void);
void PutOnePlanePicUP_LCD(s32);
void PutAreaMapUP_LCD(void);
void StockDataForRetry(void);
void SG_setParty(void);
void SG_judgeAdvantage(s32);
void MTG_SaveParaReset(void);
void MTG_CarisumaPosArrange(void *, void *);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void MTG_StartEvent(void);
void MTG_StartLastEvent(s32);
void MTG_EndEvent(void);
void MTG_BattleStart(s32, s32);
void MTG_GameOver(s32, s32);
void Scenario3_ResumeTimerIfFlag4C(void);
void Scenario3_UnlockMemoEntries(void);
void Scenario3_SetupLevelSettings(void);
s32 Scenario3_GetLevelParam94(void);
s32 Scenario3_GetLevelParam98(void);
s32 Scenario3_GetLevelParam9C(void);
typedef struct {
    s32 v[7];
} Values7;
extern Values7 gScenario3PartyXTable;
extern Values7 gScenario3PartyZTable;

void Scenario3_Main(void) {
    Values7 partyX;
    Values7 partyZ;
    s32 found;
    s32 seenIndex;
    s32 i;
    s32 i2;
    s32 j;
    s32 j2;
    s32 j3;
    s32 j4;
    s32 j5;
    s32 j6;
    s32 j7;
    BattleState *scene;

    partyX = gScenario3PartyXTable;
    partyZ = gScenario3PartyZTable;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                }
                gBattle->scriptTime0 = Scenario3_GetLevelParam94();
                gBattle->scriptTime1 = Scenario3_GetLevelParam98();
                gBattle->scriptTime2 = Scenario3_GetLevelParam9C();
                ShipUnitSelCanOrNot(0);
                UnitSelCanOrNot(1, 0);
                UnitSelCanOrNot(0xB, 0);
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(3);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(3, 0);
                StartPictureEvent(0x1E);
                MTG_BGM_FadeOutAndChange(0x1F);
                Routine_KyotenChange(2);
                ObjSet_allclear();
                CameraMoveAndWait(1, 0, 0x13, 0x1E, 0x514, 0x96, 0xE6);
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                ObjSet(0, 7, 0x14, 0x20);
                ObjSet(0, 0xF, 0, 0);
                ObjSet(1, 7, 0x12, 0x20);
                ObjSet(1, 0xF, 0, 0);
                ObjSet(2, 7, 0x13, 0x21);
                ObjSet(2, 0xF, 0, 0);
                ObjSet(3, 7, 0x14, 0x22);
                ObjSet(3, 0xF, 0, 0);
                ObjSet(4, 7, 0x12, 0x22);
                ObjSet(4, 0xF, 0, 0);
                ObjSet(0xF09, 7, 0x13, 0x1B);
                ObjSet(0xF0A, 7, 0x14, 0x1C);
                ObjSet(0xF0B, 7, 0x15, 0x1B);
                ObjSet(0xB, 0x15, 0, 0);
                j = 0;
                do {
                    ObjSet(j + 0xF04, 0x15, 0, 0);
                    j += 1;
                } while (j < 5);
                ObjSet(0, 3, 4, 0);
                ObjSet(1, 3, 4, 0);
                ObjSet(2, 3, 4, 0);
                ObjSet(3, 3, 4, 0);
                ObjSet(4, 3, 4, 0);
                ObjSet(0xF09, 3, 4, 0);
                ObjSet(0xF0A, 3, 4, 0);
                ObjSet(0xF0B, 3, 4, 0);
                WaitSyncCounter(0xA);
                ObjSet(0, 0, 0x14, 0x1E);
                ObjSet(1, 0, 0x12, 0x1E);
                ObjSet(2, 0, 0x13, 0x1F);
                ObjSet(3, 0, 0x14, 0x20);
                ObjSet(4, 0, 0x12, 0x20);
                CameraMove(0x78, 0, 0x13, 0x1E, 0x3E8, 0x96, 0xE6);
                Routine_FadeInAllWithMoveByCount(0x3C);
                WaitSyncCounter(0x5A);
                ObjSet(0xF0A, 3, 2, 0);
                WaitSyncCounter(0xA);
                ObjSet(0xF0A, 3, 0, 0);
                WaitSyncCounter(0xA);
                ObjSet(0xF09, 3, 2, 0);
                ObjSet(0xF0B, 3, 2, 0);
                WaitSyncCounter(0xA);
                ObjSet(0xF09, 3, 0, 0);
                ObjSet(0xF0B, 3, 0, 0);
                WaitSyncCounter(0x5A);
                MessagePutAndWait(0x130);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF0A, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                j2 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j2 += 1;
                } while (j2 < 3);
                ObjSet(0xF0A, 1, 0x190, 0);
                ObjSet(0xF0A, 0x17, 0, 2);
                WaitSyncCounter(0x1E);
                ObjSet(0, 0x1A, 1, 0);
                ObjSet(0, 1, 0x96, 0);
                ObjSet(0, 0x17, 0, 1);
                WaitSyncUnit(0);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF0A, 0, 0x3E8, 0x1EA, 0xE6);
                WaitSyncCounter(0x1E);
                ObjSet(0xF0A, 0xE, 2, 0);
                Routine_SoundEffect(0x267);
                WaitSyncCounter(8);
                ObjSet(0, 0xE, 0xC, 0);
                WaitSyncCounter(0xC);
                ObjSet(0, 0xE, 0xD, 0);
                ObjSet(0, 0x1B, 1, 0);
                WaitSyncCounter(0xC);
                Routine_SoundEffect(0x26F);
                WaitSyncCounter(0xA);
                StockDataForRetry();
                EventDurringTitle(0x12C);
            /* fallthrough */
            case 0x12C:
                InitializeOtherKuniAndUnit();
                Scenario3_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(5);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario3_GetLevelParam94();
                gBattle->scriptTime1 = Scenario3_GetLevelParam98();
                gBattle->scriptTime2 = Scenario3_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                gBattle->mode_D0_13 = 3;
                SetUpSallyForCharNo(0, 2);
                SelectCarisumaChar();
                Routine_SetEvPosMode(2);
                Routine_SetEvPos(0);
                Routine_SetEvPos(1);
                Routine_SetEvPos(2);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_BGM_FadeOutAndChange(0x27);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(5);
                Routine_FadeInAll();
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xF11, 0x14, 0, 0);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0xA, 3);
                EventDurringTitle(0x12F);
            /* fallthrough */
            case 0x12F:
                found = 0;
                if (GetUnitStatus(0) == 1) {
                    gBattle->step = 0x18A;
                } else if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x18C;
                } else if ((GetUnitStatusRect(0xF09, 0xF0B) == 0) && (gBattle->scriptVar0 == 0)) {
                    gBattle->scriptVar0 = 1;
                    gBattle->step       = 0x12D;
                } else {
                    i = 0;
                    do {
                        if ((checkCanSeeUnit(i + 0xF0C) != 0) && (gBattle->scriptVar2 == 0)) {
                            seenIndex           = i;
                            found               = 1;
                            gBattle->scriptVar2 = 1;
                        }
                        i += 1;
                    } while (i < 5);
                    if (found == 1) {
                        gBattle->step = 0x132;
                    } else {
                        i2 = 0;
                        do {
                            if ((checkCanSeeUnit(i2 + 0xF12) != 0) && (gBattle->scriptVar1 == 0)) {
                                seenIndex           = i2;
                                found               = 1;
                                gBattle->scriptVar1 = 1;
                            }
                            i2 += 1;
                        } while (i2 < 5);
                        if (found == 1) {
                            gBattle->step = 0x130;
                        } else if ((checkCanSeeUnit(0xF05) != 0) && (gBattle->scriptVar3 == 0)) {
                            gBattle->scriptVar3 = 1;
                            gBattle->step       = 0x134;
                        } else {
                            scene = gBattle;
                            if (GetPlanTimer() > (s32) scene->scriptTime2) {
                                if ((scene->scriptVar3 == 1) && (scene->scriptVar4 == 0)) {
                                    scene->scriptVar4 = 1;
                                    gBattle->step     = 0x136;
                                } else {
                                    goto block_67;
                                }
                            } else {
                            block_67:
                                if ((GetUnitStatus(0xF11) == 1) && (gBattle->scriptVar5 == 0)) {
                                    gBattle->scriptVar5 = 1;
                                    gBattle->step       = 0x138;
                                } else if (checkRectPosUnit(0, 0xC, 8, 0xC, 0xA) != 0) {
                                    gBattle->step = 0x18E;
                                } else {
                                    SG_judgeAdvantage(0x27);
                                    gBattle->scriptAwake = 0;
                                    OS_SleepThread(0);
                                    gBattle->step = 0x12F;
                                }
                            }
                        }
                    }
                }
                break;
            case 0x12D:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MTG_BGM_FadeOutAndChange(7);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x136);
                j3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j3 += 1;
                } while (j3 < 5);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                StartPictureEvent(0x1A);
                StartPictureEvent(0x16);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0xF);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x12E);
            /* fallthrough */
            case 0x12E:
                MTG_EndEvent();
                Scenario3_ResumeTimerIfFlag4C();
                gBattle->step = 0x12F;
                break;
            case 0x130:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, seenIndex + 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, seenIndex + 0xF12, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0x3C);
                Routine_DownLCD_Is3DMap();
                ObjSet(0, 5, 0, 0);
                MessagePutAndWait(0x14E);
                WaitSyncCounter(0xF);
                j4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j4 += 1;
                } while (j4 < 2);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                StartPictureEvent(0x23);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x155);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 5, 0x1C, 0xA);
                Routine_SoundEffect(0x86);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                SetShisetuLevel(1, 1);
                EventDurringTitle(0x131);
            /* fallthrough */
            case 0x131:
                MTG_EndEvent();
                Scenario3_ResumeTimerIfFlag4C();
                gBattle->step = 0x12F;
                break;
            case 0x132:
                MTG_StartEvent();
                CameraMoveAndWait(0x1E, 1, seenIndex + 0xF0C, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, seenIndex + 0xF0C, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x145);
                WaitSyncCounter(0xF);
                j5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j5 += 1;
                } while (j5 < 2);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                StartPictureEvent(0x22);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x14C);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                EventDurringTitle(0x133);
            /* fallthrough */
            case 0x133:
                MTG_EndEvent();
                Scenario3_ResumeTimerIfFlag4C();
                gBattle->step = 0x12F;
                break;
            case 0x134:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 0xF05, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x13C);
                WaitSyncCounter(0xF);
                j6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j6 += 1;
                } while (j6 < 4);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                StartPictureEvent(0x21);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x141);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 5, 0x1C, 0xA);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x135);
            /* fallthrough */
            case 0x135:
                MTG_EndEvent();
                Scenario3_ResumeTimerIfFlag4C();
                gBattle->step = 0x12F;
                break;
            case 0x136:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                Routine_SetEvPos(3);
                ObjSet(0xF17, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 1, 0xF17, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF17, 0, -1, 0x1C2, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x144);
                WaitSyncCounter(0xF);
                ObjSet(0xF17, 0x21, 2, 0);
                EventDurringTitle(0x137);
            /* fallthrough */
            case 0x137:
                MTG_EndEvent();
                Scenario3_ResumeTimerIfFlag4C();
                gBattle->step = 0x12F;
                break;
            case 0x138:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 0xF11, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x158);
                WaitSyncCounter(0xF);
                j7 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j7 += 1;
                } while (j7 < 5);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                StartPictureEvent(0x24);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x15F);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(0xF11, 0x15, 1, 0);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                EventDurringTitle(0x139);
            /* fallthrough */
            case 0x139:
                MTG_EndEvent();
                Scenario3_ResumeTimerIfFlag4C();
                gBattle->step = 0x12F;
                break;
            case 0x18A:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x161);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x18B);
            /* fallthrough */
            case 0x18B:
                MTG_GameOver(3, 0x12C);
                EventDurringTitle(0x18C);
            case 0x18C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x162);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x18D);
            case 0x18D:
                MTG_GameOver(3, 0x12C);
                EventDurringTitle(0x18E);
            /* fallthrough */
            case 0x18E:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(3);
                MTG_BGM_FadeOutAndChange(7);
                StartPictureEvent(0x1F);
                MTG_BGM_FadeOutAndChange(0xB);
                StartMovie(0xD);
                WaitSyncCounter(0x3C);
                StartPictureEvent(0x20);
                Routine_FadeOutAll();
                SetTitleNameNo(6);
                Scenario3_UnlockMemoEntries();
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x18F);
                Routine_SaveGo();
                EventDurringTitle(0x18F);
            case 0x18F:
                gBattle->nextScenarioNo = 4;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
