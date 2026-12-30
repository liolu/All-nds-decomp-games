#include "game_state.h"
#include "m2c.h"

void ReleaseRetryData(void);
void Routine_FadeOutAll(void);
void InitializeOtherKuniAndUnit(void);
void Routine_KyotenChange(s32);
void WaitSyncCounter(s32);
void ObjSet_allclear(void);
void Routine_SetEvPos(s32);
void PutOnePlanePicUP_LCD(s32);
void cameraTargetIconOFF(void);
void HpBar_Status_IconOFF(void);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void MTG_BGM_FadeOutAndChange(s32);
void ObjSet(s32, s32, s32, s32);
void TG_objLookObj_withRelay(s32, s32);
void MessagePutAndWait(s32);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void InitializeSiteOfAreaMap(void);
void KuniNameSet(s32, s32);
void PutAreaMapUP_LCD(void);
s32 GetUnitStatus(s32);
void PutBtlResultForFreeWithoutSave(void);
void Routine_FadeInAll(void);
void MTG_BattleStart(s32, s32);
void OS_SleepThread(s32);
void MTG_StartEvent(void);
void MTG_EndEvent(void);
void Routine_FadeOutAllByCount(s32);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

void InitializeKuniAndUnit(void);
void StopMovingGame(void);
void Routine_FadeInAllWithMoveByCount(s32);
void Routine_FadeOutAllWithMoveByCount(s32);
void WaitSyncUnit(s32);
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
typedef struct {
    s32 w[7];
} Copy7;
void Scenario92_SetupBattle(void);
void Scenario92_SumEnemyHp(s32 *, s32 *);
void Scenario92_ShowWinOrLose(s32);

void Scenario92_Main(void) {
    Copy7 z1 = {0};
    Copy7 z2 = {0};
    s32 sB;
    s32 sA;
    s32 warnedHalf    = 0;
    s32 warnedQuarter = 0;
    s32 k;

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
                MTG_BGM_FadeOutAndChange(0x23);
                Routine_KyotenChange(0x26);
                ObjSet_allclear();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x14, 0x19, 0x6A4, 0x41A, 0xBE);
                StopMovingGame();
                ObjSet(0, 5, 0, 0);
                PutOnePlanePicUP_LCD(0);
                cameraTargetIconOFF();
                HpBar_Status_IconOFF();
                WaitSyncCounter(0xA);
                Routine_FadeInAllWithMoveByCount(0x5A);
                WaitSyncCounter(0x78);
                CameraMoveAndWait(0x78, 0, 0x14, 0x19, 0x3E8, -1, -1);
                WaitSyncCounter(0x78);
                MessagePutAndWait(0x23F0);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                for (k = 0; k < 5; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    WaitSyncCounter(0x1E);
                }
                for (k = 0; k < 3; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    WaitSyncCounter(0x1E);
                }
                ObjSet(0x24, 1, 0x320, 0);
                ObjSet(0x24, 0x17, 0, -1);
                WaitSyncUnit(0x24);
                WaitSyncCounter(0x1E);
                for (k = 0; k < 2; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                    WaitSyncCounter(0x1E);
                }
                ObjSet(0x26, 0x12, 0, 0);
                ObjSet(0x26, 0x17, -5, 0);
                WaitSyncCounter(0x3C);
                ObjSet(0x24, 0x17, -1, 0);
                WaitSyncUnit(0x24);
                WaitSyncCounter(0x2D);
                TG_objLookObj_withRelay(0x24, 0x1C);
                WaitSyncCounter(0x1E);
                for (k = 0; k < 2; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                Routine_FadeOutAllWithMoveByCount(0x3C);
                ObjSet(0x26, 0x13, 0, 0);
                StockDataForRetry();
                EventDurringTitle(0x23F0);
            case 0x23F0:
                Routine_KyotenChange(0x26);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario92_SetupBattle();
                warnedHalf    = 0;
                sB            = 0;
                sA            = 0;
                warnedQuarter = 0;
                InitializeSiteOfAreaMap();
                Routine_FadeOutAll();
                PutAreaMapUP_LCD();
                ObjSet_allclear();
                Routine_SetEvPos(warnedHalf);
                WaitSyncCounter(0xA);
                ObjSet(warnedHalf, 5, warnedHalf, warnedHalf);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 1, 0xB, warnedHalf, 0x3E8, 0x41A, 0xBE);
                WaitSyncCounter(0xA);
                WaitSyncCounter(0x1E);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2F);
                KuniNameSet(warnedHalf, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x5E, 0x48);
                EventDurringTitle(0x23F1);
            case 0x23F1:
                Scenario92_SumEnemyHp(&sA, &sB);
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x244C;
                    continue;
                }
                if (GetUnitStatus(0xC) == 1) {
                    gBattle->step = 0x2452;
                    continue;
                }
                if (sB <= sA / 2 && warnedHalf == 0) {
                    warnedHalf    = 1;
                    gBattle->step = 0x23F2;
                    continue;
                }
                if (sB <= sA / 4 && warnedQuarter == 0) {
                    warnedQuarter = 1;
                    gBattle->step = 0x23F4;
                    continue;
                }
                if (sB == 0) {
                    if (gGameData->nations[gBattle->myNation].trent > gGameData->nations[gBattle->myNation ^ 1].trent) {
                        gBattle->step = 0x2450;
                    } else {
                        gBattle->step = 0x244E;
                    }
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x23F1;
                continue;
            case 0x23F2:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x2404);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x23F3);
            case 0x23F3:
                MTG_EndEvent();
                gBattle->step = 0x23F1;
                continue;
            case 0x23F4:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x2409);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x23F5);
            case 0x23F5:
                MTG_EndEvent();
                gBattle->step = 0x23F1;
                continue;
            case 0x244C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x240E);
                WaitSyncCounter(0xF);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x244D);
            case 0x244D:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x23F0);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x244E);
            case 0x244E:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x2413);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Routine_FadeOutAll();
                ObjSet_allclear();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xA);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(1, 0, 0x14, 0x19, 0x3E8, 0x41A, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x23);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x3C);
                Scenario92_ShowWinOrLose(0);
                WaitSyncCounter(0x3C);
                for (k = 0; k < 2; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                EventDurringTitle(0x244F);
            case 0x244F:
                MTG_BGM_FadeOutAndChange(6);
                EventDurringTitle(0x23F0);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x2450);
            case 0x2450:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                MessagePutAndWait(0x2418);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x1E);
                Routine_FadeOutAll();
                ObjSet_allclear();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xA);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(1, 0, 0x14, 0x19, 0x3E8, 0x41A, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x23);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x3C);
                Scenario92_ShowWinOrLose(1);
                WaitSyncCounter(0x3C);
                for (k = 0; k < 4; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                ObjSet(0x1C, 0x17, 0, -2);
                ObjSet(0x26, 0x17, 0, -2);
                WaitSyncCounter(0x3C);
                ObjSet(0x24, 1, 0x320, 0);
                ObjSet(0x24, 0x17, 0, -1);
                WaitSyncUnit(0x24);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                TG_objLookObj_withRelay(0x1C, 0x24);
                WaitSyncCounter(5);
                TG_objLookObj_withRelay(0x26, 0x24);
                WaitSyncCounter(0xF);
                for (k = 0; k < 3; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0xF);
                ObjSet(0x1C, 0x17, 0, -5);
                ObjSet(0x26, 0x17, 0, -5);
                WaitSyncCounter(0xB4);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 5, 0x1D, 0xA);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                Routine_FadeOutAllByCount(0x5A);
                EventDurringTitle(0x23F0);
                MTG_FreeBattleEnd2(0x5C);
                EventDurringTitle(0x2452);
            case 0x2452:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xC, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MessagePutAndWait(0x242C);
                WaitSyncCounter(0xF);
                WaitSyncCounter(0x3C);
                Scenario92_ShowWinOrLose(1);
                WaitSyncCounter(0x3C);
                Routine_FadeOutAll();
                ObjSet_allclear();
                Routine_SetEvPos(1);
                WaitSyncCounter(0xA);
                PutOnePlanePicUP_LCD(0);
                CameraMoveAndWait(1, 0, 0x14, 0x19, 0x3E8, 0x41A, 0xBE);
                WaitSyncCounter(0xA);
                MTG_BGM_FadeOutAndChange(0x23);
                Routine_FadeInAll();
                WaitSyncCounter(0x3C);
                for (k = 0; k < 3; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                ObjSet(0x1C, 0x17, 0, -2);
                ObjSet(0x26, 0x17, 0, -2);
                WaitSyncCounter(0x3C);
                ObjSet(0x24, 1, 0x320, 0);
                ObjSet(0x24, 0x17, 0, -1);
                WaitSyncUnit(0x24);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                TG_objLookObj_withRelay(0x1C, 0x24);
                WaitSyncCounter(5);
                TG_objLookObj_withRelay(0x26, 0x24);
                WaitSyncCounter(0xF);
                for (k = 0; k < 3; k++) {
                    MessagePutAndWait(-1);
                    WaitSyncCounter(0xF);
                }
                WaitSyncCounter(0xF);
                ObjSet(0x1C, 0x17, 0, -5);
                ObjSet(0x26, 0x17, 0, -5);
                WaitSyncCounter(0xB4);
                MTG_BecomeDarkScreen();
                Routine_MessageRect(2, 5, 0x1D, 0xA);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                MTG_ReturnDarkScreen();
                WaitSyncCounter(0x3C);
                MessagePutAndWait(-1);
                WaitSyncCounter(0xF);
                Routine_FadeOutAllByCount(0x5A);
                EventDurringTitle(0x23F0);
                MTG_FreeBattleEnd2(0x5C);
                EndScriptRoutine();
                continue;
        }
    }
}
