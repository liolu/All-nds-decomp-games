#include "game_state.h"

void OS_SleepThread(s32);
void ReleaseRetryData(void);
void InitializeKuniAndUnit(void);
void InitializeOtherKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void Routine_FadeInAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Scenario78_SetupBattle(void);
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
void KuniNameSet(s32, s32);
void MTG_BattleStart(s32, s32);
s32 GetUnitStatus(s32);
s32 GetClearTimer(void);
void Scenario78_SetEnemyAiOrder(s32);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void MTG_StartEvent(void);
void MTG_BecomeDarkScreen(void);
void MTG_ReturnDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void PutBtlResultForFreeWithoutSave(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

typedef struct {
    s32 w[7];
} PartyPosList;
extern PartyPosList gScenario78PartyXTable;
extern PartyPosList gScenario78PartyZTable;

void Scenario78_Main(void) {
    PartyPosList partyX = gScenario78PartyXTable;
    PartyPosList partyZ = gScenario78PartyZTable;
    s32 aiOrdered       = 0;
    s32 triggerSeen     = 0;
    s32 triggerTime     = 0;
    s32 triggerArmed    = 0;

    for (;;) {
        switch (gBattle->step) {
            default:
                ReleaseRetryData();
                InitializeOtherKuniAndUnit();
                if (gBattle->flag_D0_5) {
                    InitializeKuniAndUnit();
                    gBattle->storyProgress = 0x1A;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x1E78);
            case 0x1E78:
                Routine_KyotenChange(0x24);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario78_SetupBattle();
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
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 8, 0x1F, 0x3E8, 0x1C2, 0xBE);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x18);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x50, 0x3A);
                EventDurringTitle(0x1E79);
            case 0x1E79:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x1ED4;
                    continue;
                }
                if (GetUnitStatus(0xF) == 1) {
                    gBattle->step = 0x1EDA;
                    continue;
                }
                if (GetClearTimer() > 0x5DC && aiOrdered == 0) {
                    aiOrdered = 1;
                    Scenario78_SetEnemyAiOrder(3);
                }
                if ((gBattle->scriptFlags & 4) == 4 && triggerSeen == 0) {
                    triggerSeen = 1;
                    triggerTime = GetClearTimer();
                }
                if (GetClearTimer() - triggerTime > 0x1E && triggerArmed == 0 && triggerSeen == 1) {
                    triggerArmed = 1;
                    gBattle->scriptFlags |= 8;
                }
                if (checkRectPosUnit(0xF, 5, 0x22, 0x22, 0x22) != 0 && triggerArmed == 1) {
                    MTG_StartEvent();
                    WaitSyncCounter(0x1E);
                    CameraMoveAndWait(0x3C, 1, 0xF, 0, -1, -1, -1);
                    WaitSyncCounter(0x3C);
                    MTG_BecomeDarkScreen();
                    Routine_MessageRect(2, 9, 0x1C, 0xA);
                    MessagePutAndWait(0x138B);
                    WaitSyncCounter(0x3C);
                    MTG_ReturnDarkScreen();
                    gBattle->step = 0x1EDA;
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x1E79;
                continue;
            case 0x1ED4:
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
                EventDurringTitle(0x1ED5);
            case 0x1ED5:
                EventDurringTitle(0x1E78);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1EDA);
            case 0x1EDA:
                EventDurringTitle(0x1E78);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x4E);
                EndScriptRoutine();
                continue;
        }
    }
}
