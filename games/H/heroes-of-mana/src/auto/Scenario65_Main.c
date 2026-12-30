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
void SetPlanTimer(s32);
void SetGameTimeMax(s32);
void PutOnOffTimer(s32);
void MoveOnPlanTimer(void);
s32 GetPlanTimer(void);
s32 CheckAllDeathStatusRect(s32, s32);
s32 CountEnemyUnit(void);
void ShipUnitSelCanOrNot(s32);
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
void Scenario65_SetupBattle(void);
extern Copy7 gScenario65PartyXTable;
extern Copy7 gScenario65PartyZTable;

void Scenario65_Main(void) {
    Copy7 partyX;
    Copy7 partyZ;

    partyX = gScenario65PartyXTable;
    partyZ = gScenario65PartyZTable;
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
                EventDurringTitle(0x1964);
            case 0x1964:
                Routine_KyotenChange(0x10);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario65_SetupBattle();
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
                CameraMoveAndWait(1, 0, 0x1E, 0x20, 0x3E8, 0x2EE, 0xBE);
                SetPlanTimer(0x1A4);
                SetGameTimeMax(0x1A4);
                PutOnOffTimer(1);
                ObjSet(0xF08, 6, 0x82, 0);
                ShipUnitSelCanOrNot(1);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2F);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x43, 0x2D);
                MoveOnPlanTimer();
                EventDurringTitle(0x1965);
            case 0x1965:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x19C0;
                    continue;
                }
                if (CheckAllDeathStatusRect(0, 0xA) != 0) {
                    gBattle->step = 0x19C2;
                    continue;
                }
                if (GetPlanTimer() > 0x1A4) {
                    gBattle->step = 0x19C4;
                    continue;
                }
                if (CountEnemyUnit() == 0) {
                    gBattle->step = 0x19C6;
                    continue;
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x1965;
                continue;
            case 0x19C0:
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
                PutOnOffTimer(0);
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x19C1);
            case 0x19C1:
                EventDurringTitle(0x1964);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x19C2);
            case 0x19C2:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                PutOnOffTimer(0);
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x19C3);
            case 0x19C3:
                EventDurringTitle(0x1964);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x19C4);
            case 0x19C4:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1388);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                PutOnOffTimer(0);
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x19C5);
            case 0x19C5:
                EventDurringTitle(0x1964);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x19C6);
            case 0x19C6:
                PutOnOffTimer(0);
                ShipUnitSelCanOrNot(0);
                EventDurringTitle(0x1964);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x41);
                EndScriptRoutine();
                continue;
        }
    }
}
