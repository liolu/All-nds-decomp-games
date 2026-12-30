#include "game_state.h"

typedef struct {
    s32 w[7];
} PartyPosList;

extern PartyPosList gScenario64PartyXTable;
extern PartyPosList gScenario64PartyZTable;

void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit(void);
void InitializeKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void Scenario64_SetupBattle(void);
void InitializeSiteOfAreaMap(void);
void PutAreaMapUP_LCD(void);
void MTG_BGM_FadeOutAndChange(s32);
void SetUpCarisumaSally(void);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void ObjSet(s32, s32, s32, s32);
void MTG_CarisumaPosArrange(PartyPosList *, PartyPosList *);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void Routine_FadeInAll(void);
void KuniNameSet(s32, s32);
void MTG_BattleStart(s32, s32);
s32 GetUnitStatus(s32);
s32 GetClearTimer(void);
s32 checkRectPosUnit(s32, s32, s32, s32, s32);
void Scenario64_SetEnemyAiOrder(s32);
void OS_SleepThread(s32);
void MTG_StartEvent(void);
void MTG_BecomeDarkScreen(void);
void Routine_MessageRect(s32, s32, s32, s32);
void MessagePutAndWait(s32);
void MTG_ReturnDarkScreen(void);
void PutBtlResultForFreeWithoutSave(void);
void MTG_FreeBattleEnd1(void);
void MTG_FreeBattleEnd2(s32);
void EndScriptRoutine(void);

void Scenario64_Main(void) {
    PartyPosList partyX = gScenario64PartyXTable;
    PartyPosList partyZ = gScenario64PartyZTable;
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
                    gBattle->storyProgress = 0x1a;
                    SG_setParty();
                }
                Routine_FadeOutAll();
                StockDataForRetry();
                EventDurringTitle(0x1900);
            case 0x1900:
                Routine_KyotenChange(0xf);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario64_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 3;
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(10);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&partyX, &partyZ);
                WaitSyncCounter(10);
                CameraMoveAndWait(1, 0, 0x16, 0x20, 0x3e8, 0x41a, 0xbe);
                WaitSyncCounter(10);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2f);
                KuniNameSet(0, 1);
                KuniNameSet(1, 4);
                MTG_BattleStart(0x42, 0x2c);
                EventDurringTitle(0x1901);
            case 0x1901:
                if (GetUnitStatus(0xb) == 0) {
                    gBattle->step = 0x195c;
                } else if (GetUnitStatus(0x10) == 1) {
                    gBattle->step = 0x1962;
                } else {
                    if (GetClearTimer() > 0x1e0 && aiOrdered == 0) {
                        aiOrdered = 1;
                        Scenario64_SetEnemyAiOrder(3);
                    }
                    if ((gBattle->scriptFlags & 4) == 4 && triggerSeen == 0) {
                        triggerSeen = 1;
                        triggerTime = GetClearTimer();
                    }
                    if (GetClearTimer() - triggerTime > 30 && triggerArmed == 0 && triggerSeen == 1) {
                        triggerArmed = 1;
                        gBattle->scriptFlags |= 8;
                    }
                    if (checkRectPosUnit(0x10, 0x21, 0, 0x22, 6) != 0 && triggerArmed == 1) {
                        MTG_StartEvent();
                        WaitSyncCounter(0x1e);
                        CameraMoveAndWait(0x3c, 1, 0x10, 0, -1, -1, -1);
                        WaitSyncCounter(0x3c);
                        MTG_BecomeDarkScreen();
                        Routine_MessageRect(2, 9, 0x1c, 10);
                        MessagePutAndWait(0x138b);
                        WaitSyncCounter(0x3c);
                        MTG_ReturnDarkScreen();
                        gBattle->step = 0x1962;
                    } else {
                        gBattle->scriptAwake = 0;
                        OS_SleepThread(0);
                        gBattle->step = 0x1901;
                    }
                }
                continue;
            case 0x195c:
                MTG_StartEvent();
                WaitSyncCounter(0x1e);
                CameraMoveAndWait(0x3c, 1, 0xb, 0, -1, -1, -1);
                WaitSyncCounter(0x3c);
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1c, 10);
                MessagePutAndWait(0x138a);
                WaitSyncCounter(0x3c);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x195d);
            case 0x195d:
                EventDurringTitle(0x1900);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1962);
            case 0x1962:
                EventDurringTitle(0x1900);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x40);
                EndScriptRoutine();
                continue;
        }
    }
}
