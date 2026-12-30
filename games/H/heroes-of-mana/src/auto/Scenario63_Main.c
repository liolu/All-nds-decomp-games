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
void Scenario63_SetupBattle(void);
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
void MTG_BattleStart(s32, s32);
s32 GetUnitStatus(s32);
s32 GetClearTimer(void);
void Scenario63_SetEnemyAiOrder(s32);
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
extern Copy7 gScenario63PartyXTable;
extern Copy7 gScenario63PartyZTable;

void Scenario63_Main(void) {
    Copy7 partyX;
    Copy7 partyZ;
    s32 aiOrderSent  = 0;
    s32 eventStarted = 0;
    s32 eventTime    = 0;
    s32 eventEnded   = 0;

    partyX = gScenario63PartyXTable;
    partyZ = gScenario63PartyZTable;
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
                EventDurringTitle(0x189C);
            case 0x189C:
                Routine_KyotenChange(0xE);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario63_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 3;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 0x1E, 4, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2F);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x41, 0x2B);
                EventDurringTitle(0x189D);
            case 0x189D:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x18F8;
                    continue;
                }
                if (GetUnitStatus(0xF0B) == 1) {
                    gBattle->step = 0x18FE;
                    continue;
                }
                if (GetClearTimer() > 0x168 && aiOrderSent == 0) {
                    aiOrderSent = 1;
                    Scenario63_SetEnemyAiOrder(3);
                }
                if ((gBattle->scriptFlags & 4) == 4 && eventStarted == 0) {
                    eventStarted = 1;
                    eventTime    = GetClearTimer();
                }
                if (GetClearTimer() - eventTime > 0x1E && eventEnded == 0 && eventStarted == 1) {
                    eventEnded = 1;
                    gBattle->scriptFlags |= 8;
                }
                if (checkRectPosUnit(0xF0B, 0x23, 0, 0x27, 2) != 0 && eventEnded == 1) {
                    MTG_StartEvent();
                    WaitSyncCounter(0x1E);
                    CameraMoveAndWait(0x3C, 1, 0xF0B, 0, -1, -1, -1);
                    WaitSyncCounter(0x3C);
                    MTG_BecomeDarkScreen();
                    Routine_MessageRect(2, 9, 0x1C, 0xA);
                    MessagePutAndWait(0x138B);
                    WaitSyncCounter(0x3C);
                    MTG_ReturnDarkScreen();
                    gBattle->step = 0x18FE;
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x189D;
                continue;
            case 0x18F8:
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
                EventDurringTitle(0x18F9);
            case 0x18F9:
                EventDurringTitle(0x189C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x18FA);
            case 0x18FA:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x18FB);
            case 0x18FB:
                EventDurringTitle(0x189C);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x18FE);
            case 0x18FE:
                EventDurringTitle(0x189C);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x3F);
                EndScriptRoutine();
                continue;
        }
    }
}
