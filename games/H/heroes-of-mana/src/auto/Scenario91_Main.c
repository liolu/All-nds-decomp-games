/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    s32 w[7];
} Copy7;

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
s32 CheckAllDeathStatusRect(s32, s32);
void EndScriptRoutine(void);
void EventDurringTitle(s32);
s32 GetClearTimer(void);
s32 GetDireOfUnit(s32);
void GetHpOrResourceAndMax(s32, s32 *, s32 *);
s32 GetUnitStatus(s32);
void GetXZOfUnit(s32, s32 *, s32 *);
void HpBar_Status_IconOFF(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void MTG_BattleStart(s32, s32);
void MTG_CarisumaPosArrange(Copy7 *, Copy7 *);
void MTG_EndEvent(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void MTG_StartEvent(void);
void MessagePutAndWait(s32);
void OS_SleepThread(s32);
void ObjSet(s32, s32, s32, s32);
void ObjSet_allclear(void);
void PutAreaMapUP_LCD(void);
void PutBtlResultForFreeWithoutSave(void);
void PutOnOffTimer(s32);
void PutOnePlanePicUP_LCD(s32);
void RecoverHpOrResourceByPer(s32, s32);
void ReleaseRetryData(void);
void Routine_BGMvolChange(s32, s32);
void Routine_FadeInAll(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAll(void);
void Routine_FadeOutAllByCount(s32);
void Routine_FadeOutAllWithMoveByCount(s32);
void Routine_KyotenChange(s32);
void Routine_ScreenRGB_OFF(void);
void Routine_ScreenRGB_ON(void);
void Routine_ScreenRGB_alpha(s32, s32, s32);
void Routine_ScreenRGB_rgb(s32, s32, s32, s32);
void Routine_SetEvPos(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPosMode(s32);
void Routine_ShakeScreen(s32, s32);
void Routine_SoundEffect(s32);
void Routine_StopSoundEffect(s32, s32);
void SG_setParty(void);
void SG_setSisetuFree(void);
void SelectCarisumaChar(void);
void SetAikyoEffectWithXYZ(s32, s32, s32, s32, s32, s32, s32);
void SetRoutineByCallGodBeast(void (*)(void));
void SetUpCarisumaSally(void);
void StockDataForRetry(void);
void StopMovingGame(void);
void TG_objLookObj_withRelay(s32, s32);
void TG_setObjDirection_withRelay(s32, s32);
void WaitSyncAikyoEffect(s32, s32);
void WaitSyncCounter(s32);
void WaitSyncUnit(s32);
void cameraTargetIconOFF(void);
void Scenario91_SetupBattle(void);
void Scenario91_PickRandomSpot(s32 *, s32 *);
extern Copy7 gScenario91PartyXTable;
extern Copy7 gScenario91PartyZTable;
extern s32 gScenario91GodBeastCalled;
void Scenario91_SetGodBeastFlag(void);

void Scenario91_Main(void) {
    Copy7 posTable  = gScenario91PartyXTable;
    Copy7 posTable2 = gScenario91PartyZTable;
    s32 spotX;
    s32 spotZ;
    s32 hp;
    s32 hpMax;
    s32 bossX;
    s32 bossZ;
    s32 startTime;
    s32 fallenId;
    s32 isFallen;
    s32 isWaiting;
    s32 moveCount;
    s32 n;
    s32 j;

    fallenId  = 0;
    isFallen  = 0;
    isWaiting = 0;
    startTime = 0;
    moveCount = 0;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x19;
                }
                Routine_FadeOutAll();
                Routine_BGMvolChange(0, 1);
                Routine_KyotenChange(0x25);
                ObjSet_allclear();
                Routine_SetEvPos(4);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0x2E, 0, 0x3E8, 0x1C2, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                Routine_ShakeScreen(1, 0);
                Routine_SoundEffect(0x275);
                Routine_FadeInAllWithMoveByCount(0x5A);
                WaitSyncCounter(0x3C);
                Routine_SoundEffect(0x293);
                WaitSyncCounter(0x3C);
                ObjSet(0x2E, 0x15, 1, 0);
                WaitSyncCounter(0x96);
                MTG_BGM_FadeOutAndChange(4);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(5);
                Routine_SoundEffect(0x27A);
                WaitSyncCounter(5);
                Routine_SoundEffect(0x27A);
                WaitSyncCounter(0x3C);
                Routine_ShakeScreen(0, 0);
                Routine_StopSoundEffect(0x275, 0x1E);
                WaitSyncCounter(0x1E);
                ObjSet(0xF12, 0xE, 3, 0);
                WaitSyncCounter(0x16);
                Routine_SoundEffect(0x93);
                WaitSyncCounter(0x78);
                CameraMoveAndWait(0x3C, 0, 0xF, 0x15, -1, 0x258, -1);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(6);
                Routine_SetEvPos(0x18);
                ObjSet(0x22, 0x12, 0, 0);
                ObjSet(0x22, 0x26, 0, 0);
                ObjSet(0x22, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x98, 0x22, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x98, 0x22);
                ObjSet(0x22, 0x26, 1, 0);
                ObjSet(0x22, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x238C);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 0, 0xF, 0x13, -1, -1, -1);
                WaitSyncCounter(0x1E);
                TG_objLookObj_withRelay(0x22, 0xF12);
                WaitSyncCounter(0x1E);
                ObjSet(0x22, 0x1A, 1, 0);
                ObjSet(0x22, 1, 0x640, 0);
                ObjSet(0x22, 0x17, 0, 1);
                WaitSyncUnit(0x22);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                CameraMoveAndWait(0x3C, 1, 8, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 8, 0, -1, 0x96, -1);
                WaitSyncCounter(0x3C);
                isWaiting = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    isWaiting += 1;
                } while (isWaiting < 3);
                Routine_SetEvPosFadeIn();
                Routine_SetEvPos(7);
                CameraMoveAndWait(0x3C, 1, 7, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                ObjSet(7, 0x17, 0, -1);
                ObjSet(5, 0x17, 0, -1);
                WaitSyncUnit(5);
                WaitSyncCounter(0x1E);
                isWaiting = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    isWaiting += 1;
                } while (isWaiting < 8);
                Routine_FadeOutAllWithMoveByCount(0x3C);
                StockDataForRetry();
                EventDurringTitle(0x238C);
            case 0x238C:
                Routine_KyotenChange(0x25);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                SG_setParty();
                Scenario91_SetupBattle();
                fallenId  = 0;
                spotX     = 0;
                spotZ     = 0;
                hp        = 0;
                hpMax     = 0;
                isFallen  = 0;
                isWaiting = 0;
                startTime = 0;
                moveCount = 0;
                InitializeSiteOfAreaMap();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 5;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&posTable, &posTable2);
                WaitSyncCounter(0xA);
                ObjSet(0xF12, 0x14, 0, 0);
                j = 0;
                do {
                    ObjSet(j, 0x14, 0, 0);
                    j += 1;
                } while (j < 0xB);
                ObjSet(0xF12, 0x1C, 1, 0xC);
                CameraMoveAndWait(1, 0, 0xF, 0x1F, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x18);
                SetRoutineByCallGodBeast(Scenario91_SetGodBeastFlag);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x5D, 0x47);
                EventDurringTitle(0x238D);
            case 0x238D:
                if (CheckAllDeathStatusRect(0xF0C, 0xF11) != 0) {
                    gBattle->step = 0x23E8;
                } else {
                    n = 0;
                    do {
                        if (GetUnitStatus(n) == 1) {
                            fallenId = n;
                            isFallen = 1;
                        }
                        n += 1;
                    } while (n < 0xB);
                    if (isFallen == 1) {
                        gBattle->step = 0x23EA;
                    } else if (GetUnitStatus(0xB) == 0) {
                        gBattle->step = 0x23EC;
                    } else if ((gScenario91GodBeastCalled == 1) && (isWaiting == 0)) {
                        gScenario91GodBeastCalled = 0;
                        isWaiting                 = 1;
                        startTime                 = GetClearTimer();
                        gBattle->step             = 0x238E;
                    } else if (((s32) (GetClearTimer() - startTime) > 0x1E) && (isWaiting == 1)) {
                        isWaiting = 0;
                        moveCount += 1;
                        gBattle->step = 0x2390;
                    } else if (GetUnitStatus(0xF12) == 1) {
                        gBattle->step = 0x23EE;
                    } else {
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x238D;
                    }
                }
                break;
            case 0x23E8:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23AA);
                WaitSyncCounter(0x3C);
                SG_setSisetuFree();
                EventDurringTitle(0x23E9);
            case 0x23E9:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x238C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x23EA);
            case 0x23EA:
                MTG_StartEvent();
                PutOnOffTimer(0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, fallenId, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23AF);
                WaitSyncCounter(0x3C);
                SG_setSisetuFree();
                EventDurringTitle(0x23EB);
            case 0x23EB:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x238C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x23EC);
            case 0x23EC:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23B4);
                WaitSyncCounter(0x3C);
                SG_setSisetuFree();
                EventDurringTitle(0x23ED);
            case 0x23ED:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x238C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x238E);
            case 0x238E:
                MTG_StartEvent();
                ObjSet(0xF12, 0x21, 1, 0);
                ObjSet(0xF12, 0xE, 0xD, 1);
                ObjSet(0xF12, 0x1B, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x5A);
                ObjSet(0xF12, 0xE, 0, 0);
                ObjSet(0xF12, 0x1B, 0, 0);
                WaitSyncCounter(0x1E);
                ObjSet(0xF12, 0x1F, 1, 0);
                WaitSyncCounter(0x5A);
                ObjSet(0xF12, 0x1C, 0, 0);
                MessagePutAndWait(0x23A0);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x238F);
            case 0x238F:
                MTG_EndEvent();
                gBattle->step = 0x238D;
                break;
            case 0x2390:
                MTG_StartEvent();
                ObjSet(0xF12, 0x21, 1, 0);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                Scenario91_PickRandomSpot(&spotX, &spotZ);
                Routine_SoundEffect(0x27A);
                ObjSet(0xF12, 0xE, 0xE, 0);
                WaitSyncCounter(0x20);
                ObjSet(0xF12, 0x24, 0, 1);
                WaitSyncCounter(1);
                ObjSet(0xF12, 7, spotX, spotZ);
                switch (GetDireOfUnit(0xF12)) {            /* switch 4 */
                    default:                        /* switch 4 */
                        break;
                    case 0:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x2EE, -1);
                        break;
                    case 1:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x2EE, -1);
                        break;
                    case 2:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x2EE, -1);
                        break;
                    case 3:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x41A, -1);
                        break;
                    case 4:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x41A, -1);
                        break;
                    case 5:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x96, -1);
                        break;
                    case 6:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x1C2, -1);
                        break;
                    case 7:                         /* switch 4 */
                        CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, 0x1C2, -1);
                        break;
                }
                ObjSet(0xF12, 0x24, 0x1F, 1);
                WaitSyncCounter(1);
                Routine_SoundEffect(0x27A);
                ObjSet(0xF12, 0xE, 0xF, 0);
                WaitSyncCounter(0x20);
                WaitSyncCounter(0x3C);
                ObjSet(0xF12, 0xE, 3, 0);
                WaitSyncCounter(0x16);
                Routine_SoundEffect(0x93);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23A5);
                WaitSyncCounter(0x3C);
                ObjSet(0xF12, 0xE, 3, 0);
                ObjSet(0xF12, 0x1C, 1, 0xC);
                switch (moveCount) {              /* switch 5; irregular */
                    case 1:                         /* switch 5 */
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        break;
                    case 2:                         /* switch 5 */
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(2);
                        j = 0;
                        do {
                            GetHpOrResourceAndMax(j + 0xF18, &hp, &hpMax);
                            if (hp != hpMax) {
                                RecoverHpOrResourceByPer(j + 0xF18, 0x64);
                            }
                            j += 1;
                        } while (j < 0xD);
                        break;
                    default:                        /* switch 5 */
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(1);
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(2);
                        Routine_SetEvPosFadeIn();
                        Routine_SetEvPos(3);
                        j = 0;
                        do {
                            GetHpOrResourceAndMax(j + 0xF18, &hp, &hpMax);
                            if (hp != hpMax) {
                                RecoverHpOrResourceByPer(j + 0xF18, 0x64);
                            }
                            j += 1;
                        } while (j < 0xD);
                        break;
                }
                EventDurringTitle(0x2391);
            case 0x2391:
                MTG_EndEvent();
                gBattle->step = 0x238D;
                break;
            case 0x23EE:
                MTG_StartEvent();
                SG_setSisetuFree();
                ObjSet(0xF12, 0x21, 1, 0);
                GetXZOfUnit(0xF12, &bossX, &bossZ);
                CameraMoveAndWait(0x3C, 1, 0xF12, 0, -1, -1, -1);
                WaitSyncCounter(0x1E);
                Routine_ShakeScreen(1, 0);
                WaitSyncCounter(0x3C);
                Routine_ScreenRGB_ON();
                Routine_ScreenRGB_rgb(0x1F, 0x1F, 0x1F, 0x2D);
                Routine_ScreenRGB_alpha(0x14, 0x1F, 0x2D);
                WaitSyncCounter(0x2D);
                Routine_SoundEffect(0x25A);
                ObjSet(0xF12, 0x15, 0, 0);
                Routine_ShakeScreen(0, 0);
                WaitSyncCounter(0x1E);
                Routine_ScreenRGB_rgb(0, 0, 0, 0x78);
                Routine_ScreenRGB_alpha(0, 0x1F, 0x78);
                WaitSyncCounter(0x78);
                Routine_ScreenRGB_OFF();
                WaitSyncCounter(0x5A);
                MTG_BGM_FadeOutAndChange(0x30);
                WaitSyncCounter(0x3C);
                Routine_SetEvPos(4);
                ObjSet(0x2E, 7, bossX, bossZ);
                ObjSet(0x2E, 0x12, 0, 0);
                ObjSet(0x2E, 0x26, 0, 0);
                ObjSet(0x2E, 0x24, 0, 1);
                WaitSyncCounter(1);
                SetAikyoEffectWithXYZ(0x96, 0x2E, 0, 0, 0, 0, 0);
                WaitSyncAikyoEffect(0x96, 0x2E);
                ObjSet(0x2E, 0x26, 1, 0);
                ObjSet(0x2E, 0x13, 0, 0);
                WaitSyncCounter(0x3C);
                MTG_FreeBattleEnd1();
                WaitSyncCounter(0x1E);
                Routine_FadeOutAll();
                ObjSet_allclear();
                Routine_SetEvPos(6);
                Routine_SetEvPos(7);
                WaitSyncCounter(0xA);
                ObjSet(0x22, 7, 0xD, 0x15);
                ObjSet(8, 7, 0xF, 0x13);
                ObjSet(5, 7, 0xF, 0x15);
                ObjSet(7, 7, 0xF, 0x14);
                ObjSet(0x22, 3, 6, 0);
                ObjSet(8, 3, 2, 0);
                ObjSet(5, 3, 2, 0);
                ObjSet(7, 3, 2, 0);
                WaitSyncCounter(0xA);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(1, 0, 0xE, 0x15, 0x3E8, 0x96, 0xBE);
                WaitSyncCounter(0xA);
                WaitSyncCounter(0x1E);
                MTG_BGM_FadeOutAndChange(0x31);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x23BE);
                WaitSyncCounter(0xF);
                j = 0;
                do {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    j += 1;
                } while (j < 5);
                ObjSet(5, 0xF, 0, 0);
                ObjSet(7, 0xF, 0, 0);
                ObjSet(5, 0x17, 8, 0);
                ObjSet(7, 0x17, 5, 0);
                ObjSet(8, 0x17, 0, 1);
                WaitSyncUnit(8);
                ObjSet(0x22, 0x15, 1, 0);
                ObjSet(8, 0x17, 1, 0);
                WaitSyncUnit(8);
                WaitSyncCounter(0x1E);
                ObjSet(5, 0x24, 0, 0x1E);
                ObjSet(7, 0x24, 0, 0x1E);
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x1E, 1, 8, 0, -1, -1, -1);
                Routine_BGMvolChange(0, 0x2D);
                WaitSyncCounter(0x5A);
                TG_setObjDirection_withRelay(8, 2);
                WaitSyncCounter(0x78);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                ObjSet(8, 0x17, 6, 0);
                Routine_FadeOutAllByCount(0x5A);
                EventDurringTitle(0x238C);
                MTG_FreeBattleEnd2(0x5B);
                EndScriptRoutine();
                break;
        }
    }
}
