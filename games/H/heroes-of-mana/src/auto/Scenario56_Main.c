#include "game_state.h"

typedef struct Arr7 {
    s32 w[7];
} Arr7;

extern Arr7 gScenario56PartyXTable;
extern Arr7 gScenario56PartyZTable;

extern void ReleaseRetryData(void);
extern void InitializeOtherKuniAndUnit(void);
extern void InitializeKuniAndUnit(void);
extern void SG_setParty(void);
extern void Routine_FadeOutAll(void);
extern void StockDataForRetry(void);
extern void EventDurringTitle(s32);
extern void Routine_KyotenChange(s32);
extern void ObjSet_allclear(void);
extern void Scenario56_SetupBattle(void);
extern void InitializeSiteOfAreaMap(void);
extern void PutAreaMapUP_LCD(void);
extern void MTG_BGM_FadeOutAndChange(s32);
extern void SetUpCarisumaSally(void);
extern void Routine_SetEvPosMode(s32);
extern void SelectCarisumaChar(void);
extern void Routine_SetEvPos(s32);
extern void WaitSyncCounter(s32);
extern void ObjSet(s32, s32, s32, s32);
extern void MTG_CarisumaPosArrange(Arr7 *, Arr7 *);
extern void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);
extern void Routine_FadeInAll(void);
extern void KuniNameSet(s32, s32);
extern void MTG_BattleStart(s32, s32);
extern s32 GetUnitStatus(s32);
extern s32 CheckAllDeathStatusRect(s32, s32);
extern s32 MTG_Check_Live_No(s32, s32);
extern void Scenario56_SetEnemyAiOrder(s32);
extern void OS_SleepThread(s32);
extern void MTG_StartEvent(void);
extern void MTG_BecomeDarkScreen(void);
extern void Routine_MessageRect(s32, s32, s32, s32);
extern void MessagePutAndWait(s32);
extern void MTG_ReturnDarkScreen(void);
extern void PutBtlResultForFreeWithoutSave(void);
extern void MTG_FreeBattleEnd1(void);
extern void MTG_FreeBattleEnd2(s32);
extern void EndScriptRoutine(void);

void Scenario56_Main(void) {
    Arr7 la;
    Arr7 lb;
    s32 flag;

    la   = gScenario56PartyXTable;
    lb   = gScenario56PartyZTable;
    flag = 0;
    while (1) {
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
                EventDurringTitle(0x15e0);
            case 0x15e0:
                Routine_KyotenChange(7);
                ObjSet_allclear();
                InitializeOtherKuniAndUnit();
                Scenario56_SetupBattle();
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
                MTG_CarisumaPosArrange(&la, &lb);
                WaitSyncCounter(10);
                CameraMoveAndWait(1, 0, 0x12, 0x21, 0x3e8, 0x96, 0xbe);
                WaitSyncCounter(10);
                Routine_FadeInAll();
                MTG_BGM_FadeOutAndChange(0x2f);
                KuniNameSet(0, 1);
                KuniNameSet(1, 8);
                MTG_BattleStart(0x3a, 0x24);
                EventDurringTitle(0x15e1);
            case 0x15e1:
                if (GetUnitStatus(0xb) == 0) {
                    gBattle->step = 0x163c;
                    continue;
                }
                if (CheckAllDeathStatusRect(0, 10) != 0) {
                    gBattle->step = 0x163e;
                    continue;
                }
                if (CheckAllDeathStatusRect(0xf08, 0xf20) != 0) {
                    gBattle->step = 0x1642;
                    continue;
                }
                if (MTG_Check_Live_No(0xf08, 0xf20) <= 10 && flag == 0) {
                    flag = 1;
                    Scenario56_SetEnemyAiOrder(3);
                }
                gBattle->scriptAwake = 0;
                OS_SleepThread(0);
                gBattle->step = 0x15e1;
                continue;
            case 0x163c:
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
                EventDurringTitle(0x163d);
            case 0x163d:
                EventDurringTitle(0x15e0);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x163e);
            case 0x163e:
                MTG_StartEvent();
                MTG_BecomeDarkScreen();
                MTG_BGM_FadeOutAndChange(6);
                Routine_MessageRect(2, 9, 0x1c, 10);
                MessagePutAndWait(0x1389);
                WaitSyncCounter(0x3c);
                MTG_ReturnDarkScreen();
                EventDurringTitle(0x163f);
            case 0x163f:
                EventDurringTitle(0x15e0);
                PutBtlResultForFreeWithoutSave();
                EventDurringTitle(0x1642);
            case 0x1642:
                EventDurringTitle(0x15e0);
                MTG_FreeBattleEnd1();
                MTG_FreeBattleEnd2(0x38);
                EndScriptRoutine();
                break;
        }
    }
}
