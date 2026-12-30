#include "game_state.h"
#include "m2c.h"

void ReleaseRetryData(void);
void InitializeOtherKuniAndUnit(void);
void InitializeKuniAndUnit(void);
void SG_setParty(void);
void Routine_FadeOutAll(void);
void StockDataForRetry(void);
void EventDurringTitle(s32);
void Routine_KyotenChange(s32);
void ObjSet_allclear(void);
void InitializeSiteOfAreaMap(void);
void PutAreaMapUP_LCD(void);
void MTG_BGM_FadeOutAndChange(s32);
void SetUpCarisumaSally(void);
void SetUpSallyForCharNo(s32, s32);
void Routine_SetEvPosMode(s32);
void SelectCarisumaChar(void);
void Routine_SetEvPos(s32);
void WaitSyncCounter(s32);
void ObjSet(s32, s32, s32, s32);
void MTG_CarisumaPosArrange(void *, void *);
void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
void SetPlanTimer(s32);
void SetGameTimeMax(s32);
void PutOnOffTimer(s32);
void Routine_FadeInAll(void);
void KuniNameSet(s32, s32);
void MTG_BattleStart(s32, s32);
void MoveOnPlanTimer(void);
s32 GetPlanTimer(void);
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

typedef struct {
    s32 w[7];
} Copy7;
s32 CheckAllDeathStatusRect(s32, s32);
s32 GetUnitStatus(s32);
void Scenario71_SetupBattle(void);
extern Copy7 gScenario71PartyXTable;
extern Copy7 gScenario71PartyZTable;

void Scenario71_Main(void) {
    Copy7 posTable;
    Copy7 posTable2;

    posTable  = gScenario71PartyXTable;
    posTable2 = gScenario71PartyZTable;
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
                EventDurringTitle(0x1bbc);
            case 0x1bbc:
                Routine_KyotenChange(0x16);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario71_SetupBattle();
                InitializeSiteOfAreaMap();
                PutAreaMapUP_LCD();
                MTG_BGM_FadeOutAndChange(0x28);
                ObjSet_allclear();
                SetUpCarisumaSally();
                gBattle->mode_D0_13 = 2;
                SetUpSallyForCharNo(3, 2);
                Routine_SetEvPosMode(2);
                SelectCarisumaChar();
                Routine_SetEvPos(0);
                WaitSyncCounter(0xA);
                ObjSet(0, 5, 0, 0);
                MTG_CarisumaPosArrange(&posTable, &posTable2);
                WaitSyncCounter(0xA);
                CameraMoveAndWait(1, 0, 9, 0x1F, 0x3E8, 0x96, 0xBE);
                SetPlanTimer(0x3E8);
                SetGameTimeMax(0x3E8);
                PutOnOffTimer(1);
                WaitSyncCounter(0xA);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2F);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x49, 0x33);
                MoveOnPlanTimer();
                EventDurringTitle(0x1bbd);
            case 0x1bbd:
                if (GetUnitStatus(0xB) == 0) {
                    gBattle->step = 0x1c18;
                } else if (CheckAllDeathStatusRect(0, 0xA) != 0) {
                    gBattle->step = 0x1c1a;
                } else if (GetPlanTimer() > 0x3E8) {
                    gBattle->step = 0x1c1c;
                } else if (CheckAllDeathStatusRect(0xF09, 0xF0D) != 0) {
                    gBattle->step = 0x1c1e;
                } else {
                    gBattle->scriptAwake = 0;
                    OS_SleepThread(0);
                    gBattle->step = 0x1bbd;
                }
                break;
            case 0x1c18:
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
                EventDurringTitle(0x1c19);
            case 0x1c19:
                PutOnOffTimer(0);
                EventDurringTitle(0x1bbc);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1c1a);
            case 0x1c1a:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x1c1b);
            case 0x1c1b:
                PutOnOffTimer(0);
                EventDurringTitle(0x1bbc);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1c1c);
            case 0x1c1c:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1C, 0xA);
                MessagePutAndWait(0x1388);
                WaitSyncCounter(0x3C);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x1c1d);
            case 0x1c1d:
                PutOnOffTimer(0);
                EventDurringTitle(0x1bbc);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1c1e);
            case 0x1c1e:
                PutOnOffTimer(0);
                EventDurringTitle(0x1bbc);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x47);
                EndScriptRoutine();
                break;
        }
    }
}
