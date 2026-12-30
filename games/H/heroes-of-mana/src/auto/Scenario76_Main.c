#include "game_state.h"
#include "m2c.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit(void);
void InitializeKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Scenario76_SetupBattle(void);
void InitializeSiteOfAreaMap(void);
void PutAreaMapUP_LCD(void);
void MTG_BGM_FadeOutAndChange(s32);
void SetUpCarisumaSally(void);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void ObjSet(s32, s32, s32, s32);
void MTG_CarisumaPosArrange(void *, void *);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_FadeInAll(void);
void KuniNameSet(s32, s32);
void ShipUnitSelCanOrNot(s32);
void MTG_BattleStart(s32, s32);
s32 GetUnitStatus(s32);
s32 GetClearTimer(void);
void Scenario76_SetEnemyAiOrder(s32);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void MTG_StartEvent(void);
void MTG_BecomeDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void MTG_ReturnDarkScreen(void);
void PutBtlResultForFreeWithoutSave(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

typedef struct {
    s32 w[7];
} Copy7;
extern Copy7 gScenario76PartyXTable;
extern Copy7 gScenario76PartyZTable;

void Scenario76_Main(void) {
    Copy7 posTable;
    Copy7 posTable2;
    s32 enemyOrdered = 0;
    s32 timerStarted = 0;
    s32 startTime    = 0;
    s32 delayDone    = 0;

    posTable  = gScenario76PartyXTable;
    posTable2 = gScenario76PartyZTable;
    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5 != 0) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x1A;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x1DB0);
            case 0x1DB0:
                Routine_KyotenChange(0x22);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario76_SetupBattle();
                InitializeSiteOfAreaMap();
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
                CameraMoveAndWait(1, 0, 7, 0xE, 0x3E8, 0x1C2, 0xBE);
                ShipUnitSelCanOrNot(1);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x18);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x4E, 0x38);
                EventDurringTitle(0x1DB1);
            case 0x1DB1:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x1E0C;
                    continue;
                }
                if (GetUnitStatus(0xF) == 1) {
                    gBattle->step = 0x1E12;
                    continue;
                }
                if (GetClearTimer() > 0x5DC && enemyOrdered == 0) {
                    enemyOrdered = 1;
                    Scenario76_SetEnemyAiOrder(3);
                }
                if ((gBattle->scriptFlags & 4) == 4 && timerStarted == 0) {
                    timerStarted = 1;
                    startTime    = GetClearTimer();
                }
                if (GetClearTimer() - startTime > 0x1E && delayDone == 0 && timerStarted == 1) {
                    delayDone = 1;
                    gBattle->scriptFlags |= 8;
                }
                if (checkRectPosUnit(0xF, 5, 5, 0x22, 5) != 0 && delayDone == 1) {
                    MTG_StartEvent();
                    WaitSyncCounter(0x1E);
                    CameraMoveAndWait(0x3C, 1, 0xF, 0, -1, -1, -1);
                    WaitSyncCounter(0x3C);
                    MTG_BecomeDarkScreen();
                    Routine_MessageRect(2, 9, 0x1C, 0xA);
                    MessagePutAndWait(0x138B);
                    WaitSyncCounter(0x3C);
                    MTG_ReturnDarkScreen();
                    gBattle->step = 0x1E12;
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x1DB1;
                continue;
            case 0x1E0C:
                MTG_StartEvent();
                WaitSyncCounter(0x1E);
                CameraMoveAndWait(0x3C, 1, 0xB, 0, -1, -1, -1);
                WaitSyncCounter(0x3C);
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x138A);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x1E0D);
            case 0x1E0D:
                EventDurringTitle(0x1DB0);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1E12);
            case 0x1E12:
                EventDurringTitle(0x1DB0);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x4C);
                EndScriptRoutine();
                continue;
        }
    }
}
