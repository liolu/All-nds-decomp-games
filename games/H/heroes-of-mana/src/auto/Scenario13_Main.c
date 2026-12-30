/* compiler: 2.0/sp1p5 -O2,p */
#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_PutEventTitle(s32, s32);
void WaitSyncUnit(s32);
void WaitSyncAikyoEffect(s32, s32);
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
s32 GetUnitStatusRect(s32, s32);
void GetHpOrResourceAndMax(s32, s32, s32);
void KuniNameSet(s32, s32);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_ShakeScreen(s32, s32);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
void MoveOnPlanTimer(void);
void SetPlanTimer(s32);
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
void TG_setPartyDirection_withRelay(s32);
void TG_setElementsBeforeWorldmap(s32);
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
void Scenario13_UnlockMemoEntries(void);
void Scenario13_SetupLevelSettings(void);
void Scenario13_SetEnemyGroupAiMode(s32);
s32 Scenario13_RespawnFromSpawners(void);
s32 Scenario13_GetLevelParam94(void);
s32 Scenario13_GetLevelParam98(void);
s32 Scenario13_GetLevelParam9C(void);
typedef struct {
    s32 v[7];
} Values7;
extern Values7 gScenario13PartyXTable;
extern Values7 gScenario13PartyZTable;

void Scenario13_Main(void) {
    Values7 partyX;
    Values7 partyZ;
    s32 bossHp;
    s32 bossHpMax;
    s32 waveCount;
    s32 i;
    s32 i2;
    s32 i11;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 i6;
    s32 i7;
    s32 i8;
    s32 i9;
    s32 i10;
    s32 j;
    s32 j2;
    s32 j3;
    s32 j4;
    s32 j5;
    s32 j6;
    u32 deadSpawnerCount;
    u32 spawnerNo;

    partyX           = gScenario13PartyXTable;
    partyZ           = gScenario13PartyZTable;
    waveCount        = 0;
    deadSpawnerCount = 0;
    spawnerNo        = 0;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                }
                Routine_FadeOutAll();
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0xF);
                MTG_BGM_FadeOutAndChange(0xA);
                StartPictureEvent(0x82);
                EventDurringTitle(0x51E);
            /* fallthrough */
            case 0x51E:
                MTG_BGM_FadeOutAndChange(0x2C);
                Routine_WorldMap2(0x10);
                MTG_BGM_FadeOutAndChange(0x2E);
                Routine_PutEventTitle(0xD, 0);
                MTG_BGM_FadeOutAndChange(0x24);
                Routine_KyotenChange(0xC);
                ObjSet_allclear();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 7, 6, 1);
                ObjSet(1, 7, 6, 0);
                ObjSet(2, 7, 7, 1);
                ObjSet(0xA, 7, 8, 1);
                ObjSet(4, 7, 7, 0);
                ObjSet(3, 7, 7, 2);
                ObjSet(6, 0x15, 0, 0);
                ObjSet(8, 0x15, 0, 0);
                ObjSet(9, 0x15, 0, 0);
                ObjSet(5, 0x15, 0, 0);
                ObjSet(7, 0x15, 0, 0);
                ObjSet(0xB, 0x15, 0, 0);
                i2 = 0;
                do {
                    ObjSet(i2 + 0xF00, 0x15, 0, 0);
                    i2 += 1;
                } while (i2 < 0xC);
                CameraMoveAndWait(1, 1, 3, 0, 0x4E2, 0x2EE, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                ObjSet(3, 1, 0xC8, 0);
                ObjSet(2, 1, 0xC8, 0);
                ObjSet(0xA, 1, 0xC8, 0);
                ObjSet(0, 1, 0xC8, 0);
                ObjSet(1, 1, 0xC8, 0);
                ObjSet(4, 1, 0xC8, 0);
                ObjSet(3, 0x17, 0, 2);
                ObjSet(2, 0x17, 0, 2);
                ObjSet(0xA, 0x17, 0, 2);
                ObjSet(0, 0x17, 0, 2);
                ObjSet(1, 0x17, 0, 2);
                ObjSet(4, 0x17, 0, 2);
                Routine_FadeInAllWithMoveByCount(0x3C);
                WaitSyncUnit(3);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x51E);
                WaitSyncCounter(0xF);
                Routine_SoundEffect(0x285);
                Routine_ShakeScreen(1, 0x14);
                ObjSet(3, 0xE, 0xA, 0);
                ObjSet(3, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                i3 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i3 += 1;
                } while (i3 < 2);
                WaitSyncCounter(0x1E);
                TG_setObjDirection_withRelay(3, 4);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(3, 0xE, 0, 0);
                ObjSet(3, 0x1B, 0, 0);
                TG_setObjDirection_withRelay(3, 0);
                WaitSyncCounter(0x1E);
                ObjSet(3, 0x17, 0, 1);
                WaitSyncCounter(0xA);
                ObjSet(2, 0x17, 0, 1);
                ObjSet(0xA, 0x17, 0, 1);
                ObjSet(0, 0x17, 0, 1);
                ObjSet(1, 0x17, 0, 1);
                ObjSet(4, 0x17, 0, 1);
                WaitSyncUnit(3);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 1, 3, 0, 0x3E8, -1, -1);
                WaitSyncCounter(0x1E);
                ObjSet(3, 3, 2, 0);
                WaitSyncCounter(0x3C);
                ObjSet(3, 3, 0, 0);
                WaitSyncCounter(0xF);
                ObjSet(3, 3, 6, 0);
                WaitSyncCounter(0x3C);
                ObjSet(3, 3, 0, 0);
                WaitSyncCounter(0x3C);
                i4 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i4 += 1;
                } while (i4 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 0, 0xB, 5, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x1A);
                WaitSyncUnit(0xF29);
                TG_setPartyDirection_withRelay(6);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x1B);
                WaitSyncUnit(0xF2A);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(0x1C);
                WaitSyncUnit(0xF2B);
                WaitSyncCounter(0x3C);
                i5 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i5 += 1;
                } while (i5 < 2);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 0xF29, 0, 0x3E8, 0x320, 0xE6);
                WaitSyncCounter(0x3C);
                ObjSet(0xF29, 0xE, 2, 0);
                Routine_SoundEffect(0xFB);
                WaitSyncCounter(5);
                ObjSet(0xF2A, 0xE, 2, 0);
                ObjSet(0xF2B, 0xE, 2, 0);
                Routine_SoundEffect(0xFB);
                WaitSyncCounter(0x19);
                StockDataForRetry();
                EventDurringTitle(0x514);
            /* fallthrough */
            case 0x514:
                InitializeOtherKuniAndUnit();
                Scenario13_SetupLevelSettings();
                MTG_SaveParaReset();
                SetTitleNameNo(0x19);
                InitializeSiteOfAreaMap();
                gBattle->scriptTime0 = Scenario13_GetLevelParam94();
                gBattle->scriptTime1 = Scenario13_GetLevelParam98();
                gBattle->scriptTime2 = Scenario13_GetLevelParam9C();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SG_setParty();
                gBattle->mode_D0_13 = 5;
                SetUpSallyForCharNo(0, 2);
                SetUpSallyForCharNo(0xA, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0, 0, 0x3E8, 0x2EE, 0xBE);
                ObjSet(0, 0x14, 0, 0);
                ObjSet(0xA, 0x14, 0, 0);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x11);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x1A, 0xD);
                MoveOnPlanTimer();
                SetPlanTimer(gBattle->scriptTime1);
                EventDurringTitle(0x515);
            /* fallthrough */
            case 0x515:
                if (GetUnitStatus(0) == 1) {
                    gBattle->step = 0x572;
                } else if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x574;
                } else if ((waveCount > 1) && (gBattle->scriptVar0 == 0)) {
                    gBattle->scriptVar0 = 1;
                    gBattle->step       = 0x516;
                } else if ((GetUnitStatusRect(0xF0C, 0xF10) == 0) && (gBattle->scriptVar1 == 0)) {
                    gBattle->scriptVar1 = 1;
                    gBattle->step       = 0x518;
                } else {
                    GetHpOrResourceAndMax(0xA, &bossHp, &bossHpMax);
                    if ((bossHp < ((bossHpMax * 0x19) / 100)) && (gBattle->scriptVar2 == 0)) {
                        gBattle->scriptVar2 = 1;
                        gBattle->step       = 0x51A;
                    } else if (GetUnitStatus(0xA) == 1) {
                        gBattle->step = 0x51C;
                    } else if (GetUnitStatus(0x1D) == 1) {
                        gBattle->step = 0x576;
                    } else {
                        if (GetPlanTimer() > (s32) (gBattle->scriptTime0 - (deadSpawnerCount * 0xA))) {
                            waveCount += 1;
                            deadSpawnerCount = Scenario13_RespawnFromSpawners();
                            SetPlanTimer(0);
                        }
                        SG_judgeAdvantage(0x11);
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x515;
                    }
                }
                break;
            case 0x516:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                i = 0;
                do {
                    if (GetUnitStatus(0xF10 - i) == 3) {
                        spawnerNo = 5 - i;
                    }
                    i += 1;
                } while (i < 5);
                switch (spawnerNo) {               /* switch 4 */
                    default:                        /* switch 4 */
                        break;
                    case 1:                         /* switch 4 */
                        ObjSet(0xF0C, 0x21, 1, 0);
                        j = 0;
                        do {
                            ObjSet(j + 0xF11, 0x21, 1, 0);
                            j += 1;
                        } while (j < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0C, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0C, 0, -1, 0x41A, -1);
                        break;
                    case 2:                         /* switch 4 */
                        ObjSet(0xF0D, 0x21, 1, 0);
                        j2 = 0;
                        do {
                            ObjSet(j2 + 0xF15, 0x21, 1, 0);
                            j2 += 1;
                        } while (j2 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0D, 0, -1, 0x41A, -1);
                        break;
                    case 3:                         /* switch 4 */
                        ObjSet(0xF0E, 0x21, 1, 0);
                        j3 = 0;
                        do {
                            ObjSet(j3 + 0xF19, 0x21, 1, 0);
                            j3 += 1;
                        } while (j3 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0E, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0E, 0, -1, 0x1C2, -1);
                        break;
                    case 4:                         /* switch 4 */
                        ObjSet(0xF0F, 0x21, 1, 0);
                        j4 = 0;
                        do {
                            ObjSet(j4 + 0xF1D, 0x21, 1, 0);
                            j4 += 1;
                        } while (j4 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF0F, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF0F, 0, -1, 0x2EE, -1);
                        break;
                    case 5:                         /* switch 4 */
                        ObjSet(0xF10, 0x21, 1, 0);
                        j5 = 0;
                        do {
                            ObjSet(j5 + 0xF21, 0x21, 1, 0);
                            j5 += 1;
                        } while (j5 < 4);
                        CameraMoveAndWait(0x3C, 1, 0xF10, 0, -1, -1, -1);
                        WaitSyncCounter(0x1E);
                        CameraMoveAndWait(0x3C, 1, 0xF10, 0, -1, 0x1C2, -1);
                        break;
                }
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x528);
                WaitSyncCounter(0xF);
                i6 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i6 += 1;
                } while (i6 < 3);
                j6 = 0;
                do {
                    ObjSet(j6 + 0xF0C, 0x21, 2, 0);
                    j6 += 1;
                } while (j6 < 0x19);
                MoveOnPlanTimer();
                EventDurringTitle(0x517);
            /* fallthrough */
            case 0x517:
                MTG_EndEvent();
                gBattle->step = 0x515;
                break;
            case 0x518:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x52D);
                WaitSyncCounter(0xF);
                Routine_SetEvPos(0x15);
                WaitSyncCounter(0xA);
                ObjSet(0x1D, 0x14, 0, 0);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0x21, 1, 0);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, 0x41A, -1);
                WaitSyncCounter(0x1E);
                i7 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i7 += 1;
                } while (i7 < 7);
                Scenario13_SetEnemyGroupAiMode(3);
                ObjSet(0x1D, 0x21, 2, 0);
                WaitSyncCounter(0x1E);
                MoveOnPlanTimer();
                EventDurringTitle(0x519);
            /* fallthrough */
            case 0x519:
                TG_BattleRestart(0x1B, 0xD);
                gBattle->step = 0x515;
                break;
            case 0x51A:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x537);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0, 0);
                ObjSet(0xA, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                MoveOnPlanTimer();
                EventDurringTitle(0x51B);
            /* fallthrough */
            case 0x51B:
                MTG_EndEvent();
                gBattle->step = 0x515;
                break;
            case 0x51C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x53C);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Routine_SoundEffect(0x6C);
                ObjSet(0xA, 0xE, 0x10, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                WaitSyncCounter(0x3C);
                MTG_GameOver(0xD, 0x514);
                EventDurringTitle(0x572);
            case 0x572:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x541);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x573);
            case 0x573:
                MTG_GameOver(0xD, 0x514);
                EventDurringTitle(0x574);
            case 0x574:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x546);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x575);
            case 0x575:
                MTG_GameOver(0xD, 0x514);
                EventDurringTitle(0x576);
            /* fallthrough */
            case 0x576:
                MTG_StartEvent();
                ObjSet(0x1D, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x1D, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                ObjSet(0x1D, 0xE, 0xA, 0);
                ObjSet(0x1D, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x550);
                WaitSyncCounter(0x3C);
                MTG_StartLastEvent(0xD);
                MTG_BGM_FadeOutAndChange(0x24);
                ObjSet_allclear();
                Routine_SetEvPos(0x16);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x1E, 0x1D, 0x3E8, 0x2EE, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                WaitSyncCounter(0x5A);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                i8 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i8 += 1;
                } while (i8 < 2);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 0, 0x1E, 0x1D, 0x352, -1, -1);
                WaitSyncCounter(0x5A);
                ObjSet(0xA, 1, 0x960, 0);
                ObjSet(0x1D, 1, 0x960, 0);
                ObjSet(0xA, 0x17, 1, 0);
                ObjSet(0x1D, 0x17, -1, 0);
                WaitSyncCounter(0xA);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1F, 0x1F, 0x1F, 0x14);
                Routine_ScreenRGB_alpha(0x1F, 0x1F, 0x14);
                Routine_SoundEffect(0xD3);
                WaitSyncCounter(0xA);
                Routine_SoundEffect(0xE9);
                WaitSyncCounter(0x1E);
                Routine_SoundEffect(0x26F);
                WaitSyncCounter(0xA);
                Routine_SoundEffect(0x267);
                WaitSyncCounter(0x14);
                Routine_SoundEffect(0x227);
                WaitSyncCounter(0xA);
                Routine_SoundEffect(0x228);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0xE, 0xC, 0);
                ObjSet(0x1D, 0x1B, 1, 0);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x14);
                Routine_ScreenRGB_alpha(0, 0x1F, 0x14);
                WaitSyncCounter(0x14);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x96);
                ObjSet(0xA, 2, 0, 0);
                ObjSet(0x1D, 2, 0, 0);
                Routine_SoundEffect(0x6E);
                ObjSet(0xA, 0xE, 0xA, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                WaitSyncCounter(0x1E);
                i9 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i9 += 1;
                } while (i9 < 2);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 0xE, 0, 0);
                ObjSet(0xA, 0x1B, 1, 0);
                ObjSet(0x1D, 0xE, 0, 0);
                ObjSet(0x1D, 0x1B, 0, 0);
                ObjSet(0x1D, 3, 3, 0);
                WaitSyncCounter(0xF);
                ObjSet(0xA, 3, 3, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x3C, 0, 0x18, 0x17, 0x3E8, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0x31, 0, -1, 0x1C2, 0xE6);
                WaitSyncCounter(0x1E);
                Routine_StopSoundEffect(0x275, 0x1E);
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(0, 0);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(0x17);
                ObjSet(0x31, 0x12, 0, 0);
                ObjSet(0x31, 0x26, 0, 0);
                ObjSet(0x31, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x31, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x96, 0x31);
                ObjSet(0x31, 0x26, 1, 0);
                ObjSet(0x31, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(0x19);
                ObjSet(0x25, 0x12, 0, 0);
                ObjSet(0x25, 0x26, 0, 0);
                ObjSet(0x25, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0xA0, 0x25, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0xA0, 0x25);
                ObjSet(0x25, 0x26, 1, 0);
                ObjSet(0x25, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(0x18);
                ObjSet(0x22, 0x12, 0, 0);
                ObjSet(0x22, 0x26, 0, 0);
                ObjSet(0x22, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x98, 0x22, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x98, 0x22);
                ObjSet(0x22, 0x26, 1, 0);
                ObjSet(0x22, 0x13, 0, 0);
                WaitSyncCounter(0x5A);
                i10 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i10 += 1;
                } while (i10 < 4);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, 0x1D, 0x1D, 0x3E8, -1, 0xBE);
                WaitSyncCounter(0x3C);
                ObjSet(0xA, 3, 6, 0);
                WaitSyncCounter(0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 3, 2, 0);
                WaitSyncCounter(0x1E);
                i11 = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    i11 += 1;
                } while (i11 < 3);
                WaitSyncCounter(0x1E);
                ObjSet(0x1D, 0x17, 0, 6);
                WaitSyncCounter(0x3C);
                CameraMoveAndWait(0x3C, 1, 0xA, 0, -1, 0x212, 0xF0);
                WaitSyncCounter(0x3C);
                TG_setObjDirection_withRelay(0xA, 0);
                WaitSyncCounter(0x46);
                ObjSet(0x1D, 0x24, 0, 0x1E);
                MessagePutAndWait(-1);
                WaitSyncCounter(0x5A);
                Routine_FadeOutAllByCount(0x3C);
                ObjSet(0x1D, 0x21, 1, 0);
                SetTitleNameNo(0x1A);
                TG_setElementsBeforeWorldmap(0xD);
                MTG_BGM_FadeOutAndChange(0x26);
                EventDurringTitle(0x577);
                Routine_SaveGo();
                EventDurringTitle(0x577);
            case 0x577:
                Scenario13_UnlockMemoEntries();
                gBattle->nextScenarioNo = 0xE;
                gBattle->scriptAwake    = 0;
                OS_SleepThread(0);
                EndScriptRoutine();
                break;
        }
    }
}
